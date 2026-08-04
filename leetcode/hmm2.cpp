// Tetris Game Implementation in C++
// Based on project requirements - with flickering reduction and colors

#include <iostream>
#include <vector>
#include <ctime>
#include <random>
#include <chrono>
#include <thread>
#include <string>

#ifdef _WIN32
    #include <conio.h>
    #include <windows.h>

    // Console manipulation for Windows
    void setCursorPosition(int x, int y) {
        COORD coord;
        coord.X = x;
        coord.Y = y;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    }

    void hideCursor() {
        CONSOLE_CURSOR_INFO cursor;
        cursor.dwSize = 100;
        cursor.bVisible = false;
        SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursor);
    }

    void setColor(int color) {
        SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
    }

    bool keyPressed() {
        return _kbhit();
    }

    char getKey() {
        return _getch();
    }

    void sleep(int ms) {
        Sleep(ms);
    }

    void setupConsole() {
        // Set up buffer to reduce flickering
        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        CONSOLE_SCREEN_BUFFER_INFO csbi;
        GetConsoleScreenBufferInfo(hConsole, &csbi);
        
        // Ensure buffer is larger than window to avoid scrolling
        COORD bufferSize;
        bufferSize.X = csbi.srWindow.Right - csbi.srWindow.Left + 1;
        bufferSize.Y = 1000; // Large buffer height
        SetConsoleScreenBufferSize(hConsole, bufferSize);
        
        // Disable window resizing
        HWND consoleWindow = GetConsoleWindow();
        SetWindowLong(consoleWindow, GWL_STYLE, GetWindowLong(consoleWindow, GWL_STYLE) & ~WS_MAXIMIZEBOX & ~WS_SIZEBOX);
    }

#else
    #include <termios.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <sys/ioctl.h>

    // Console manipulation for Unix/Linux/macOS
    void setCursorPosition(int x, int y) {
        printf("\033[%d;%dH", y+1, x+1);
    }

    void hideCursor() {
        printf("\033[?25l");
    }

    void setColor(int color) {
        // Convert Windows color codes to ANSI
        switch (color) {
            case 1: printf("\033[34m"); break; // Blue
            case 2: printf("\033[32m"); break; // Green
            case 3: printf("\033[36m"); break; // Cyan
            case 4: printf("\033[31m"); break; // Red
            case 5: printf("\033[35m"); break; // Magenta
            case 6: printf("\033[33m"); break; // Yellow
            case 7: printf("\033[37m"); break; // White
            default: printf("\033[0m"); break; // Reset
        }
    }

    // Non-blocking keyboard input for Unix-like systems
    bool keyPressed() {
        struct termios oldt, newt;
        int ch;
        int oldf;
        
        tcgetattr(STDIN_FILENO, &oldt);
        newt = oldt;
        newt.c_lflag &= ~(ICANON | ECHO);
        tcsetattr(STDIN_FILENO, TCSANOW, &newt);
        oldf = fcntl(STDIN_FILENO, F_GETFL, 0);
        fcntl(STDIN_FILENO, F_SETFL, oldf | O_NONBLOCK);
        
        ch = getchar();
        
        tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
        fcntl(STDIN_FILENO, F_SETFL, oldf);
        
        if(ch != EOF) {
            ungetc(ch, stdin);
            return true;
        }
        
        return false;
    }

    char getKey() {
        char ch = getchar();
        // Map arrow keys for Unix-like systems
        if (ch == 27) {
            if (getchar() == 91) { // Check for '[' after ESC
                switch(getchar()) {
                    case 65: return 72; // Up
                    case 66: return 80; // Down
                    case 67: return 77; // Right
                    case 68: return 75; // Left
                }
            }
        }
        return ch;
    }

    void sleep(int ms) {
        std::this_thread::sleep_for(std::chrono::milliseconds(ms));
    }

    void setupConsole() {
        // Set up terminal for Unix-like systems
        printf("\033[2J"); // Clear screen
        printf("\033[?25l"); // Hide cursor
        
        // Enable alternate buffer to reduce flickering
        printf("\033[?1049h");
    }
#endif

// Tetris Game Class
class TetrisGame {
private:
    // Game constants
    static const int GRID_WIDTH = 10;
    static const int GRID_HEIGHT = 20;
    static const int SCREEN_WIDTH = 80;
    static const int SCREEN_HEIGHT = 25;
    static const int GAME_SPEED_MS = 500; // Initial speed
    
    // Game grid - 0 is empty, 1-7 represent different tetromino types
    std::vector<std::vector<int>> grid;
    
    // Screen buffer to reduce flickering
    std::vector<std::vector<std::pair<char, int>>> screenBuffer;
    
    // Tetromino shapes (I, O, T, S, Z, J, L)
    std::vector<std::vector<std::vector<bool>>> tetrominoes = {
        // I piece
        {
            {false, false, false, false},
            {true, true, true, true},
            {false, false, false, false},
            {false, false, false, false}
        },
        // O piece
        {
            {true, true},
            {true, true}
        },
        // T piece
        {
            {false, true, false},
            {true, true, true},
            {false, false, false}
        },
        // S piece
        {
            {false, true, true},
            {true, true, false},
            {false, false, false}
        },
        // Z piece
        {
            {true, true, false},
            {false, true, true},
            {false, false, false}
        },
        // J piece
        {
            {true, false, false},
            {true, true, true},
            {false, false, false}
        },
        // L piece
        {
            {false, false, true},
            {true, true, true},
            {false, false, false}
        }
    };
    
    // Tetromino colors (corresponding to pieces 1-7)
    std::vector<int> colors = {9, 10, 11, 12, 13, 14, 15};
    
    // Current tetromino state
    int currentPiece;
    int rotation;
    int currentX;
    int currentY;
    
    // Game state
    bool gameOver;
    int score;
    int level;
    int linesCleared;
    int speed;
    
    // Random generator
    std::mt19937 rng;
    
public:
    // Constructor
    TetrisGame() {
        // Initialize random number generator
        rng.seed(static_cast<unsigned int>(time(nullptr)));
        
        // Initialize game grid
        grid.resize(GRID_HEIGHT, std::vector<int>(GRID_WIDTH, 0));
        
        // Initialize screen buffer
        screenBuffer.resize(SCREEN_HEIGHT, std::vector<std::pair<char, int>>(SCREEN_WIDTH, std::make_pair(' ', 7)));
        
        // Set initial game state
        gameOver = false;
        score = 0;
        level = 1;
        linesCleared = 0;
        speed = GAME_SPEED_MS;
        
        // Create first piece
        createNewPiece();
    }
    
    // Create a new tetromino
    void createNewPiece() {
        // Choose a random tetromino
        std::uniform_int_distribution<int> dist(0, 6);
        currentPiece = dist(rng);
        
        // Reset rotation and position
        rotation = 0;
        currentX = GRID_WIDTH / 2 - 2;
        currentY = 0;
        
        // Check if the new piece collides immediately (game over)
        if (!isValidPosition()) {
            gameOver = true;
        }
    }
    
    // Get tetromino shape with rotation applied
    std::vector<std::vector<bool>> getRotatedPiece() {
        auto& original = tetrominoes[currentPiece];
        int height = original.size();
        int width = original[0].size();
        
        // Special case: no rotation or O piece (which doesn't rotate)
        if (rotation == 0 || currentPiece == 1) {
            return original;
        }
        
        // Create rotated piece
        std::vector<std::vector<bool>> rotated;
        
        // Apply rotation (90, 180, or 270 degrees)
        switch (rotation) {
            case 1: // 90 degrees clockwise
                rotated.resize(width, std::vector<bool>(height, false));
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        rotated[x][height - 1 - y] = original[y][x];
                    }
                }
                break;
            case 2: // 180 degrees
                rotated.resize(height, std::vector<bool>(width, false));
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        rotated[height - 1 - y][width - 1 - x] = original[y][x];
                    }
                }
                break;
            case 3: // 270 degrees clockwise
                rotated.resize(width, std::vector<bool>(height, false));
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        rotated[width - 1 - x][y] = original[y][x];
                    }
                }
                break;
        }
        
        return rotated;
    }
    
    // Check if current tetromino position is valid
    bool isValidPosition() {
        auto piece = getRotatedPiece();
        int height = piece.size();
        int width = piece[0].size();
        
        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                // Skip empty cells in the tetromino
                if (!piece[y][x]) continue;
                
                // Calculate the position on the grid
                int gridX = currentX + x;
                int gridY = currentY + y;
                
                // Check if outside grid boundaries
                if (gridX < 0 || gridX >= GRID_WIDTH || gridY >= GRID_HEIGHT) {
                    return false;
                }
                
                // Check if position overlaps with existing blocks
                if (gridY >= 0 && grid[gridY][gridX] != 0) {
                    return false;
                }
            }
        }
        return true;
    }
    
    // Lock the current tetromino into the grid
    void lockPiece() {
        auto piece = getRotatedPiece();
        int height = piece.size();
        int width = piece[0].size();
        
        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                // Skip empty cells
                if (!piece[y][x]) continue;
                
                // Calculate the position on the grid
                int gridX = currentX + x;
                int gridY = currentY + y;
                
                // Place the block on the grid if it's within bounds
                if (gridY >= 0 && gridY < GRID_HEIGHT && gridX >= 0 && gridX < GRID_WIDTH) {
                    grid[gridY][gridX] = currentPiece + 1; // +1 because 0 represents empty
                }
            }
        }
    }
    
    // Rotate the current tetromino
    void rotatePiece() {
        // Save the current rotation
        int oldRotation = rotation;
        
        // Rotate clockwise
        rotation = (rotation + 1) % 4;
        
        // If the rotation is not valid, revert back
        if (!isValidPosition()) {
            rotation = oldRotation;
        }
    }
    
    // Move the current tetromino
    bool movePiece(int deltaX, int deltaY) {
        // Save current position
        int oldX = currentX;
        int oldY = currentY;
        
        // Update position
        currentX += deltaX;
        currentY += deltaY;
        
        // If the move is not valid, revert back and return false
        if (!isValidPosition()) {
            currentX = oldX;
            currentY = oldY;
            return false;
        }
        
        return true;
    }
    
    // Drop the piece all the way down
    void hardDrop() {
        while (movePiece(0, 1)) {
            // Keep moving down until it can't move anymore
        }
        lockPiece();
        clearLines();
        createNewPiece();
    }
    
    // Check and clear completed lines
    void clearLines() {
        int linesCleared = 0;
        
        for (int y = GRID_HEIGHT - 1; y >= 0; y--) {
            bool lineComplete = true;
            
            // Check if line is complete
            for (int x = 0; x < GRID_WIDTH; x++) {
                if (grid[y][x] == 0) {
                    lineComplete = false;
                    break;
                }
            }
            
            // Clear the line if complete
            if (lineComplete) {
                linesCleared++;
                
                // Shift all lines above down
                for (int yy = y; yy > 0; yy--) {
                    for (int x = 0; x < GRID_WIDTH; x++) {
                        grid[yy][x] = grid[yy - 1][x];
                    }
                }
                
                // Clear the top line
                for (int x = 0; x < GRID_WIDTH; x++) {
                    grid[0][x] = 0;
                }
                
                // Since we shifted lines down, we need to check this line again
                y++;
            }
        }
        
        // Update score based on lines cleared
        if (linesCleared > 0) {
            // Classic Tetris scoring: 40, 100, 300, 1200 for 1, 2, 3, 4 lines
            int points[] = {0, 40, 100, 300, 1200};
            this->score += points[linesCleared] * level;
            this->linesCleared += linesCleared;
            
            // Update level and speed
            level = 1 + (this->linesCleared / 10);
            speed = GAME_SPEED_MS - ((level - 1) * 50);
            if (speed < 100) speed = 100; // Don't go too fast
        }
    }
    
    // Set a value in the screen buffer
    void setBufferValue(int x, int y, char c, int color) {
        if (x >= 0 && x < SCREEN_WIDTH && y >= 0 && y < SCREEN_HEIGHT) {
            screenBuffer[y][x] = std::make_pair(c, color);
        }
    }
    
    // Render the screen buffer to reduce flickering
    void renderBuffer() {
        static std::vector<std::vector<std::pair<char, int>>> lastBuffer;
        
        // First time initialization
        if (lastBuffer.empty()) {
            lastBuffer = screenBuffer;
            
            // Render full screen
            for (int y = 0; y < SCREEN_HEIGHT; y++) {
                for (int x = 0; x < SCREEN_WIDTH; x++) {
                    setCursorPosition(x, y);
                    setColor(screenBuffer[y][x].second);
                    std::cout << screenBuffer[y][x].first;
                }
            }
        } else {
            // Only render changed cells
            for (int y = 0; y < SCREEN_HEIGHT; y++) {
                for (int x = 0; x < SCREEN_WIDTH; x++) {
                    if (screenBuffer[y][x] != lastBuffer[y][x]) {
                        setCursorPosition(x, y);
                        setColor(screenBuffer[y][x].second);
                        std::cout << screenBuffer[y][x].first;
                        lastBuffer[y][x] = screenBuffer[y][x];
                    }
                }
            }
        }
        
        // Reset buffer for next frame
        for (int y = 0; y < SCREEN_HEIGHT; y++) {
            for (int x = 0; x < SCREEN_WIDTH; x++) {
                screenBuffer[y][x] = std::make_pair(' ', 7);
            }
        }
    }
    
    // Main game loop
    void run() {
        hideCursor();
        setupConsole();
        
        // Game loop
        auto lastTime = std::chrono::high_resolution_clock::now();
        
        while (!gameOver) {
            // Clear buffer for new frame
            for (int y = 0; y < SCREEN_HEIGHT; y++) {
                for (int x = 0; x < SCREEN_WIDTH; x++) {
                    screenBuffer[y][x] = std::make_pair(' ', 7);
                }
            }
            
            // Draw game to buffer
            drawToBuffer();
            
            // Render buffer to screen
            renderBuffer();
            
            // Handle keyboard input
            if (keyPressed()) {
                char key = getKey();
                
                switch (key) {
                case 75: // Left arrow
                    movePiece(-1, 0);
                    break;
                case 77: // Right arrow
                    movePiece(1, 0);
                    break;
                case 72: // Up arrow
                    rotatePiece();
                    break;
                case 80: // Down arrow
                    movePiece(0, 1);
                    break;
                case 32: // Space
                    hardDrop();
                    break;
                case 27: // Escape
                    gameOver = true;
                    break;
                }
            }
            
            // Apply gravity based on game speed
            auto currentTime = std::chrono::high_resolution_clock::now();
            auto elapsedTime = std::chrono::duration_cast<std::chrono::milliseconds>(currentTime - lastTime).count();
            
            if (elapsedTime > speed) {
                lastTime = currentTime;
                
                // If can't move down anymore, lock the piece and create a new one
                if (!movePiece(0, 1)) {
                    lockPiece();
                    clearLines();
                    createNewPiece();
                }
            }
            
            // Small delay to prevent CPU hogging
            sleep(16); // ~60 fps
        }
        
        // Game over screen
        for (int y = 0; y < SCREEN_HEIGHT; y++) {
            for (int x = 0; x < SCREEN_WIDTH; x++) {
                screenBuffer[y][x] = std::make_pair(' ', 7);
            }
        }
        
        // Draw game over message to buffer
        std::string gameOverMsg = "GAME OVER!";
        for (int i = 0; i < gameOverMsg.length(); i++) {
            setBufferValue(SCREEN_WIDTH / 2 - 5 + i, SCREEN_HEIGHT / 2, gameOverMsg[i], 4);
        }
        
        std::string scoreMsg = "Final Score: " + std::to_string(score);
        for (int i = 0; i < scoreMsg.length(); i++) {
            setBufferValue(SCREEN_WIDTH / 2 - 10 + i, SCREEN_HEIGHT / 2 + 2, scoreMsg[i], 7);
        }
        
        std::string levelMsg = "Level Reached: " + std::to_string(level);
        for (int i = 0; i < levelMsg.length(); i++) {
            setBufferValue(SCREEN_WIDTH / 2 - 10 + i, SCREEN_HEIGHT / 2 + 3, levelMsg[i], 7);
        }
        
        std::string exitMsg = "Press any key to exit...";
        for (int i = 0; i < exitMsg.length(); i++) {
            setBufferValue(0 + i, SCREEN_HEIGHT - 1, exitMsg[i], 7);
        }
        
        renderBuffer();
        getKey();
        
        // Reset console settings
        setColor(7);
        #ifndef _WIN32
        printf("\033[0m"); // Reset colors
        printf("\033[?25h"); // Show cursor
        printf("\033[?1049l"); // Disable alternate buffer
        #endif
    }
    
    // Draw the game state to buffer
    void drawToBuffer() {
        // Prepare current tetromino
        auto currentShape = getRotatedPiece();
        int pieceHeight = currentShape.size();
        int pieceWidth = currentShape[0].size();
        
        // Draw border and grid
        for (int y = 0; y < GRID_HEIGHT; y++) {
            setBufferValue(10, y + 2, '|', 7);
            
            for (int x = 0; x < GRID_WIDTH; x++) {
                // Check if current cell is part of the active tetromino
                bool isTetromino = false;
                int tetrominoColor = 7;
                
                if (currentY <= y && currentY + pieceHeight > y &&
                    currentX <= x && currentX + pieceWidth > x) {
                    int pieceX = x - currentX;
                    int pieceY = y - currentY;
                    
                    if (pieceY >= 0 && pieceY < pieceHeight &&
                        pieceX >= 0 && pieceX < pieceWidth) {
                        isTetromino = currentShape[pieceY][pieceX];
                        tetrominoColor = currentPiece + 9; // Bright colors for active piece
                    }
                }
                
                if (isTetromino) {
                    setBufferValue(11 + x, y + 2, '\xDB', tetrominoColor); // Block character
                } else if (grid[y][x] != 0) {
                    setBufferValue(11 + x, y + 2, '\xDB', grid[y][x] + 1); // Use color based on block type
                } else {
                    setBufferValue(11 + x, y + 2, ' ', 0);
                }
            }
            
            setBufferValue(11 + GRID_WIDTH, y + 2, '|', 7);
        }
        
        // Draw bottom border
        setBufferValue(10, GRID_HEIGHT + 2, '+', 7);
        for (int x = 0; x < GRID_WIDTH; x++) {
            setBufferValue(11 + x, GRID_HEIGHT + 2, '-', 7);
        }
        setBufferValue(11 + GRID_WIDTH, GRID_HEIGHT + 2, '+', 7);
        
        // Draw game information
        std::string title = "TETRIS";
        for (int i = 0; i < title.length(); i++) {
            setBufferValue(GRID_WIDTH + 15 + i, 5, title[i], 14);
        }
        
        std::string scoreText = "Score: " + std::to_string(score);
        for (int i = 0; i < scoreText.length(); i++) {
            setBufferValue(GRID_WIDTH + 15 + i, 7, scoreText[i], 7);
        }
        
        std::string levelText = "Level: " + std::to_string(level);
        for (int i = 0; i < levelText.length(); i++) {
            setBufferValue(GRID_WIDTH + 15 + i, 8, levelText[i], 7);
        }
        
        std::string linesText = "Lines: " + std::to_string(this->linesCleared);
        for (int i = 0; i < linesText.length(); i++) {
            setBufferValue(GRID_WIDTH + 15 + i, 9, linesText[i], 7);
        }
        
        // Draw next piece preview (optional feature)
        
        // Draw controls
        std::string controlsTitle = "Controls:";
        for (int i = 0; i < controlsTitle.length(); i++) {
            setBufferValue(GRID_WIDTH + 15 + i, 12, controlsTitle[i], 15);
        }
        
        std::vector<std::string> controls = {
            "Left/Right: Move",
            "Up: Rotate",
            "Down: Soft Drop",
            "Space: Hard Drop",
            "Esc: Quit"
        };
        
        for (int i = 0; i < controls.size(); i++) {
            for (int j = 0; j < controls[i].length(); j++) {
                setBufferValue(GRID_WIDTH + 15 + j, 13 + i, controls[i][j], 7);
            }
        }
    }
};

// Main function
int main() {
    // Create and run the game
    TetrisGame game;
    game.run();
    
    return 0;
}
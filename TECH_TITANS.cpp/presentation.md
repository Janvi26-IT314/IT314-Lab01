# 🐤 Flappy Bird Clone

A simple and fun **Flappy Bird clone** built using **Python** and the **Pygame** library. This project replicates the core mechanics of the original Flappy Bird game with clean, modular code and easy setup.

---

## 📌 Table of Contents

1. [About the Project](#about-the-project)
2. [Features](#features)
3. [Screenshots](#screenshots)
4. [Tech Stack](#tech-stack)
5. [Project Structure](#project-structure)
6. [Local Setup Instructions](#local-setup-instructions)
7. [How It Works](#how-it-works)
8. [Data Structures Used](#data-structures-used)
9. [Code Architecture](#code-architecture)
10. [Future Improvements](#future-improvements)
11. [License](#license)
12. [Acknowledgements](#acknowledgements)

---

## 📖 About the Project

Flappy Bird Clone is a side-scrolling arcade-style game where a bird must fly through pipes without crashing. The game is a recreation of the original Flappy Bird and is ideal for learning **game development with Python and Pygame**.

---

## ✨ Features

- Simple one-button control (space key)
- Gravity and physics-based movement
- Random pipe generation
- Collision detection
- Score tracking
- Restart after game over

---

## 🖼️ Screenshots

![Screenshot 1](screenshot1.png)

> Add a short GIF demo if possible for better engagement.

---

## 🧰 Tech Stack

- **Language**: Python 3.x  
- **Library**: Pygame  
- **Tools**:
  - `make` for command shortcuts
  - `.flake8` for linting
  - `.pre-commit` for code hygiene
  - `.replit` support

---

## 🗂️ Project Structure

## 🛠️ Local Setup Instructions

### Prerequisites:

- Python 3.x installed  
- Git (optional)

### Setup:

```bash
git clone https://github.com/JanviVPatel/Janvi2.git
cd Janvi2
make init        # Install dependencies
make             # Run the game
DEBUG=True make  # Run in debug mode


## 🎮 How It Works:
- **The game uses an infinite loop (while True) for the main event loop.

- **Bird is affected by gravity and can fly by pressing the space key.

- **Pipes are randomly generated and scroll from right to left.

- **Player gains points by passing between pipes.

- **Game ends when the bird collides with a pipe or hits the ground.

- **The game can restart after a collision, mimicking the original Flappy Bird experience.

## 🧱 Data Structures Used:
- **Classes and Objects:

- **Bird: Handles bird's position, movement, and rendering.

- **Pipe: Manages individual top and bottom pipes and collision logic.

- **Base: Controls the scrolling ground animation.

- **Game: Combines all game logic including score and rendering.

- **Lists:

- **Used to manage active pipes on screen and update them each frame.

- **Dictionaries (optionally for settings/config):

- **Could be used to map key bindings, difficulty settings, etc.

- **Pygame Rectangles:

- **Used for sprite boundary detection and collisions.

## 🧠 Code Architecture:
Object-Oriented Design: Each component (bird, pipe, base) is modular and isolated in its own class.

## Game Loop Design:

- **Handles events, updates logic, checks for collisions, and draws everything on screen in each iteration.

- **Separation of Concerns:

- **Assets (images, sounds) are separated from logic.

- **Utility functions can be placed in helper files (optional).

- **Makefile:

- **Simplifies repetitive tasks like initialization and execution.

- **Config Files:

- **.flake8, .pre-commit, and .replit ensure clean code, auto-formatting, and online IDE support.

## 🚀 Future Improvements:
- **Add multiple difficulty levels

- **Implement background music and sound toggle

- **Create a high score saving feature

- **Add a graphical UI for menu and pause options

- **Introduce different bird characters and pipe themes

- **Mobile/touch-screen compatibility

- **Add pause/resume functionality

## 📄 License:
- **This project is licensed under the terms of the MIT License.
- **See the LICENSE file for full details.

## 🙌 Acknowledgements:
- **Forked from sourabhv/FlapPyBird

- **Inspired by the original Flappy Bird game by Dong Nguyen

- **Thanks to the open-source Pygame community



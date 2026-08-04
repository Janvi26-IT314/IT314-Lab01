#include <iostream>
#define SIZE 10  // Hash table size
class HashTable {
private:
    int table[SIZE];
    bool isOccupied[SIZE];

    int hashFunction(int key) {
        return key % SIZE;
    }

public:
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = -1;
            isOccupied[i] = false;
        }
    }

    void insert(int key) {
        int index = hashFunction(key);
        int originalIndex = index;
        while (isOccupied[index]) {
            index = (index + 1) % SIZE;
            if (index == originalIndex) {  // Table full
                std::cout << "Hash table is full!\n";
                return;
            }
        }
        table[index] = key;
        isOccupied[index] = true;
    }

    bool search(int key) {
        int index = hashFunction(key);
        int originalIndex = index;
        while (isOccupied[index]) {
            if (table[index] == key)
                return true;
            index = (index + 1) % SIZE;
            if (index == originalIndex)  // Back to the starting point
                return false;
        }
        return false;
    }

    void remove(int key) {
        int index = hashFunction(key);
        int originalIndex = index;
        while (isOccupied[index]) {
            if (table[index] == key) {
                table[index] = -1;
                isOccupied[index] = false;
                return;
            }
            index = (index + 1) % SIZE;
            if (index == originalIndex) {
                std::cout << "Key not found!\n";
                return;
            }
        }
        std::cout << "Key not found!\n";
    }

    void display() {
        for (int i = 0; i < SIZE; i++)
            std::cout << i << " -> " << (isOccupied[i] ? std::to_string(table[i]) : "empty") << "\n";
    }
};

int main() {
    HashTable ht;
    ht.insert(12);
    ht.insert(22);
    ht.insert(42);
    ht.display();

    std::cout << "Searching 22: " << (ht.search(22) ? "Found\n" : "Not Found\n");

    ht.remove(22);
    ht.display();
}
#include <iostream>
#include <unordered_map>
#include <sstream>

void countWordFrequency(std::string str) {
    std::unordered_map<std::string, int> wordCount;
    std::stringstream ss(str);
    std::string word;

    while (ss >> word) {
        wordCount[word]++;
    }

    for (auto &pair : wordCount) {
        std::cout << pair.first << " : " << pair.second << "\n";
    }
}

int main() {
    std::string text = "hello world hello C++ C++ is awesome";
    countWordFrequency(text);
}
#include <iostream>
#include <unordered_map>

char firstNonRepeatingChar(std::string str) {
    std::unordered_map<char, int> freq;

    for (char c : str) {
        freq[c]++;
    }

    for (char c : str) {
        if (freq[c] == 1)
            return c;
    }

    return '\0'; // No unique character found
}

int main() {
    std::string s = "swiss";
    char result = firstNonRepeatingChar(s);
    if (result)
        std::cout << "First non-repeating character: " << result << "\n";
    else
        std::cout << "No unique character found!\n";
}

#include <iostream>
#include <unordered_map>
#include <vector>

std::pair<int, int> twoSum(std::vector<int> nums, int target) {
    std::unordered_map<int, int> hashTable;

    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];

        if (hashTable.find(complement) != hashTable.end()) {
            return {hashTable[complement], i};
        }

        hashTable[nums[i]] = i;
    }

    return {-1, -1}; // No solution found
}

int main() {
    std::vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    auto result = twoSum(nums, target);

    if (result.first != -1)
        std::cout << "Indices: " << result.first << ", " << result.second << "\n";
    else
        std::cout << "No pair found!\n";
}

#include <iostream>
#include <unordered_set>

class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int x) : val(x), next(nullptr) {}
};

bool hasCycle(ListNode* head) {
    std::unordered_set<ListNode*> nodeSet;

    while (head) {
        if (nodeSet.find(head) != nodeSet.end())
            return true;
        nodeSet.insert(head);
        head = head->next;
    }
    return false;
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = head->next; // Creating a cycle

    std::cout << (hasCycle(head) ? "Cycle detected!\n" : "No cycle detected.\n");
}

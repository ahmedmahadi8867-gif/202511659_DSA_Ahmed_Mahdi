#include <fstream>
#include <iostream>
#include <string>
#include "notepad.h"

void writeFile(const std::string &filename) {
    std::ofstream outFile(filename);
    if (!outFile) {
        std::cout << "Error creating file: " << filename << "\n";
        return;
    }

    std::cout << "Enter text to write. Type END on a new line to stop.\n";
    std::string line;
    while (true) {
        std::getline(std::cin, line);
        if (line == "END") {
            break;
        }
        outFile << line << "\n";
    }

    outFile.close();
    std::cout << "File saved successfully: " << filename << "\n";
}

void readFile(const std::string &filename) {
    std::ifstream inFile(filename);
    if (!inFile) {
        std::cout << "File not found: " << filename << "\n";
        return;
    }

    std::cout << "\n--- File Contents ---\n";
    std::string line;
    while (std::getline(inFile, line)) {
        std::cout << line << "\n";
    }

    inFile.close();
}

void appendFile(const std::string &filename) {
    std::ofstream file(filename, std::ios::app);
    if (!file) {
        std::cout << "Error opening file for append: " << filename << "\n";
        return;
    }

    std::cout << "Enter text to append. Type END on a new line to stop.\n";
    std::string line;
    while (true) {
        std::getline(std::cin, line);
        if (line == "END") {
            break;
        }
        file << line << "\n";
    }

    file.close();
    std::cout << "Text appended successfully: " << filename << "\n";
}

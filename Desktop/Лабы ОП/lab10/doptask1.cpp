#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ofstream file("notes.txt", std::ios::app);
    if (!file.is_open()) {
        std::cerr << "Cannot open notes.txt\n";
        return 1;
    }

    std::cout << "Enter lines (empty line to finish):\n";
    std::string line;
    while (std::getline(std::cin, line)) {
        if (line.empty()) break;
        file << line << "\n";
    }
    file.close();

    std::ifstream readFile("notes.txt");
    if (!readFile.is_open()) {
        std::cerr << "Cannot open notes.txt for reading\n";
        return 1;
    }

    std::cout << "\nAll notes:\n";
    while (std::getline(readFile, line)) {
        std::cout << line << "\n";
    }
    readFile.close();

    return 0;
}
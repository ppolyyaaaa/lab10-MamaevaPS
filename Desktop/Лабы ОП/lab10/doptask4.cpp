#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream inFile("app.log");
    if (!inFile.is_open()) {
        std::cerr << "Cannot open app.log\n";
        return 1;
    }

    std::ofstream outFile("errors.log");
    if (!outFile.is_open()) {
        std::cerr << "Cannot create errors.log\n";
        return 1;
    }

    std::string line;
    while (std::getline(inFile, line)) {
        if (line.find("ERROR") != std::string::npos) {
            outFile << line << "\n";
        }
    }

    inFile.close();
    outFile.close();

    std::cout << "Filtered errors written to errors.log\n";
    return 0;
}
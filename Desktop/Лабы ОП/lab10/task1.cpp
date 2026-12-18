#include <iostream>
#include <fstream>
#include <string>

void filterErrors(const std::string& filename) {
    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cerr << "File " << filename << " not found! Creating test file...\n";

        std::ofstream createFile(filename);
        createFile << "2026-10-15 14:23:01 [ERROR] 192.168.1.5 - Database connection failed\n";
        createFile << "2026-10-15 14:24:15 [INFO] 10.0.0.12 - User login successful\n";
        createFile << "2026-10-15 14:25:30 [ERROR] 192.168.1.5 - Timeout\n";
        createFile.close();

        file.open(filename);
        if (!file.is_open()) {
            std::cerr << "Failed to open file even after creation!\n";
            return;
        }
    }

    std::string line;
    int lineNum = 0;
    while (std::getline(file, line)) {
        lineNum++;
        if (line.find("ERROR") != std::string::npos) {
            std::cout << "Line " << lineNum << ": " << line << "\n";
        }
    }
}

int main() {
    filterErrors("app.log");
    return 0;
} 
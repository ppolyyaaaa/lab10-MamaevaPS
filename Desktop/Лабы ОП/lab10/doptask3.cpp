#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <map>
#include <vector>

int main() {
    std::ifstream file("grades.csv");
    if (!file.is_open()) {
        std::cerr << "Cannot open grades.csv\n";
        return 1;
    }

    std::map<std::string, std::vector<double>> studentGrades;
    std::string line;

    std::getline(file, line); // skip header

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string name, subject, gradeStr;

        std::getline(ss, name, ',');
        std::getline(ss, subject, ',');
        std::getline(ss, gradeStr);

        try {
            double grade = std::stod(gradeStr);
            studentGrades[name].push_back(grade);
        } catch (...) {
            continue;
        }
    }
    file.close();

    for (const auto& pair : studentGrades) {
        double sum = 0.0;
        for (double g : pair.second) sum += g;
        double avg = sum / pair.second.size();
        std::cout << pair.first << ": " << avg << "\n";
    }

    return 0;
}
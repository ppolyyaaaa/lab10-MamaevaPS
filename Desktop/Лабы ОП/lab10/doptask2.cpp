#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(nullptr));

    std::ofstream outFile("randnums.txt");
    if (!outFile.is_open()) {
        std::cerr << "Cannot create randnums.txt\n";
        return 1;
    }

    for (int i = 0; i < 20; ++i) {
        outFile << std::rand() % 100 << "\n";
    }
    outFile.close();

    std::ifstream inFile("randnums.txt");
    if (!inFile.is_open()) {
        std::cerr << "Cannot open randnums.txt\n";
        return 1;
    }

    std::vector<double> numbers;
    double num;
    while (inFile >> num) {
        numbers.push_back(num);
    }
    inFile.close();

    if (numbers.empty()) {
        std::cerr << "No numbers\n";
        return 1;
    }

    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double avg = sum / numbers.size();

    std::ofstream resultFile("result.txt");
    if (!resultFile.is_open()) {
        std::cerr << "Cannot create result.txt\n";
        return 1;
    }

    resultFile << "Sum: " << sum << "\n";
    resultFile << "Average: " << avg << "\n";
    resultFile.close();

    std::cout << "Sum: " << sum << "\n";
    std::cout << "Average: " << avg << "\n";
    std::cout << "Results written to result.txt\n";

    return 0;
}
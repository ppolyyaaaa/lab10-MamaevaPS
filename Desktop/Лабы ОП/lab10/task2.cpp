#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <algorithm>

int main() {
    std::ifstream file("numbers.txt");
    if (!file.is_open()) return 1;

    std::vector<double> numbers;
    double num;

    while (file >> num) {
        numbers.push_back(num);
    }

    if (numbers.empty()) return 1;

    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double avg = sum / numbers.size();
    double maxVal = *std::max_element(numbers.begin(), numbers.end());
    double minVal = *std::min_element(numbers.begin(), numbers.end());

    std::cout << "Sum: " << sum << "\n";
    std::cout << "Average: " << avg << "\n";
    std::cout << "Max: " << maxVal << "\n";
    std::cout << "Min: " << minVal << "\n";

    return 0;
}
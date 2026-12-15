#include <iostream>
#include <string>
#include <vector>

// Function to calculate the sum of numbers in a list
int calculateSum(const std::vector<int>& numbers) {
    int total = 0;
    for (int num : numbers) {
        total += num;
    }
    return total;
}

int main() {
    // 1. Basic Output & Input
    std::string userName;
    std::cout << "Enter your name: ";
    std::getline(std::cin, userName);
    std::cout << "Hello, " << userName << "! Welcome to C++.\n\n";

    // 2. Working with Vectors (Dynamic Arrays) & Loops
    std::vector<int> scores = {85, 92, 78, 95};
    
    std::cout << "Your test scores are: ";
    for (size_t i = 0; i < scores.size(); ++i) {
        std::cout << scores[i] << (i < scores.size() - 1 ? ", " : "\n");
    }

    // 3. Calling a Function & Conditional Logic
    int totalScore = calculateSum(scores);
    double average = static_cast<double>(totalScore) / scores.size();

    std::cout << "Total Score: " << totalScore << "\n";
    std::cout << "Average Score: " << average << "\n";

    if (average >= 80.0) {
        std::cout << "Status: Great job!\n";
    } else {
        std::cout << "Status: Keep practicing!\n";
    }

    return 0;
}

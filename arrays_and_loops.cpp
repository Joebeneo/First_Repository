#include <iostream>
#include <vector>
#include <numeric>
#include <iomanip>

int main() {
    int n;
    std::cout << "How many grades? ";
    std::cin >> n;

    std::vector<int> grades(n);
    for (int i = 0; i < n; i++) {
        std::cout << "Grade " << i + 1 << ": ";
        std::cin >> grades[i];
    }

    double avg = std::accumulate(grades.begin(), grades.end(), 0.0) / n;

    std::cout << "\nGrades: ";
    for (int i = 0; i < n; i++) {
        std::cout << grades[i];
        if (i < n - 1) std::cout << ", ";
    }

    std::cout << "\nAverage: " << std::fixed << std::setprecision(2) << avg;

    char letter;
    if      (avg >= 90) letter = 'A';
    else if (avg >= 80) letter = 'B';
    else if (avg >= 70) letter = 'C';
    else if (avg >= 60) letter = 'D';
    else                letter = 'F';

    std::cout << "\nLetter Grade: " << letter << "\n";

    return 0;
}

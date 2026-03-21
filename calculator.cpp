#include <iostream>

int main() {
    double num1, num2;
    char op;
    char again = 'y';

    while (again == 'y' || again == 'Y') {
        std::cout << "Enter expression (e.g. 5 + 3): ";
        std::cin >> num1 >> op >> num2;

        switch (op) {
            case '+':
                std::cout << "= " << num1 + num2 << "\n";
                break;
            case '-':
                std::cout << "= " << num1 - num2 << "\n";
                break;
            case '*':
                std::cout << "= " << num1 * num2 << "\n";
                break;
            case '/':
                if (num2 == 0.0)
                    std::cout << "Error: division by zero\n";
                else
                    std::cout << "= " << num1 / num2 << "\n";
                break;
            default:
                std::cout << "Unknown operator. Use +, -, *, /\n";
        }

        std::cout << "Calculate again? (y/n): ";
        std::cin >> again;
    }

    return 0;
}

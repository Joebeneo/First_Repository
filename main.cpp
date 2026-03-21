#include <iostream>
#include "Student.h"
#include "BankAccount.h"

int main() {
    std::cout << "=== Student Records ===\n\n";

    Student s1("Jeu Shane", 19, 2024001);
    s1.setGPA(3.8);
    s1.display();

    std::cout << "\n";

    Student s2("Maria Santos", 20, 2024002);
    s2.setGPA(3.2);
    s2.display();

    std::cout << "\n=== Bank Account Demo ===\n\n";

    BankAccount acc("Jeu Shane", 100001, 500.00);
    acc.display();
    acc.deposit(250.00);
    acc.withdraw(100.00);
    acc.display();

    return 0;
}

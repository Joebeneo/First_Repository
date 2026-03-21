#include "Student.h"
#include <iostream>
#include <stdexcept>

Student::Student(const std::string& name, int age, int id)
    : name(name), age(age), studentID(id), gpa(0.0) {}

void Student::setName(const std::string& n) { name = n; }
void Student::setAge(int a)                 { age = a; }

void Student::setGPA(double g) {
    if (g < 0.0 || g > 4.0)
        throw std::invalid_argument("GPA must be between 0.0 and 4.0");
    gpa = g;
}

std::string Student::getName() const     { return name; }
int         Student::getAge() const      { return age; }
double      Student::getGPA() const      { return gpa; }
int         Student::getStudentID() const { return studentID; }

std::string Student::letterGrade() const {
    if (gpa >= 3.7) return "A";
    if (gpa >= 3.3) return "A-";
    if (gpa >= 3.0) return "B+";
    if (gpa >= 2.7) return "B";
    if (gpa >= 2.3) return "B-";
    if (gpa >= 2.0) return "C+";
    if (gpa >= 1.7) return "C";
    return "F";
}

void Student::display() const {
    std::cout << "Name:       " << name       << "\n"
              << "Age:        " << age        << "\n"
              << "Student ID: " << studentID  << "\n"
              << "GPA:        " << gpa << " (" << letterGrade() << ")\n";
}

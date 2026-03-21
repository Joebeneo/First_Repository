#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
public:
    Student(const std::string& name, int age, int id);

    void setName(const std::string& name);
    void setAge(int age);
    void setGPA(double gpa);

    std::string getName() const;
    int         getAge() const;
    double      getGPA() const;
    int         getStudentID() const;

    void        display() const;
    std::string letterGrade() const;

private:
    std::string name;
    int         age;
    double      gpa;
    int         studentID;
};

#endif

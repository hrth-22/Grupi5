#ifndef STUDENT_H
#define STUDENT_H

#include <string>

// ANËTARI 1 - Klasa Student
class Student {
public:
    Student(int id, const std::string& name, double grade);

    int getId() const;
    std::string getName() const;
    double getGrade() const;
    void setGrade(double grade);

    void print() const;

private:
    int id_;
    std::string name_;
    double grade_;
};

#endif

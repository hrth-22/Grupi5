#include "student.h"
#include <iostream>
#include <iomanip>

Student::Student(int id, const std::string& name, double grade)
    : id_(id), name_(name), grade_(grade) {}

int Student::getId() const { return id_; }
std::string Student::getName() const { return name_; }
double Student::getGrade() const { return grade_; }

void Student::setGrade(double grade) { grade_ = grade; }

void Student::print() const {
    std::cout << "ID: " << id_
              << " | Emri: " << name_
              << " | Nota: " << std::fixed << std::setprecision(1) << grade_
              << std::endl;
}

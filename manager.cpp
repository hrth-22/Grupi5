#include "manager.h"
#include <iostream>

bool StudentManager::addStudent(const Student& s) {
    for (const auto& st : students_) {
        if (st.getId() == s.getId()) {
            return false; // ID ekziston tashmë
        }
    }
    students_.push_back(s);
    return true;
}

bool StudentManager::removeStudent(int id) {
    for (auto it = students_.begin(); it != students_.end(); ++it) {
        if (it->getId() == id) {
            students_.erase(it);
            return true;
        }
    }
    return false;
}

void StudentManager::listStudents() const {
    if (students_.empty()) {
        std::cout << "Lista është bosh." << std::endl;
        return;
    }
    for (const auto& s : students_) {
        s.print();
    }
}

const std::vector<Student>& StudentManager::getAll() const {
    return students_;
}

void StudentManager::setAll(const std::vector<Student>& students) {
    students_ = students;
}

#ifndef MANAGER_H
#define MANAGER_H

#include <vector>
#include "student.h"

// ANËTARI 2 - Menaxhimi i listës së studentëve (shto, fshij, listo)
class StudentManager {
public:
    bool addStudent(const Student& s);   // false nëse ID ekziston
    bool removeStudent(int id);          // false nëse ID nuk gjendet
    void listStudents() const;

    const std::vector<Student>& getAll() const;
    void setAll(const std::vector<Student>& students);

private:
    std::vector<Student> students_;
};

#endif

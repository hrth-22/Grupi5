#ifndef STATS_H
#define STATS_H

#include <string>
#include <vector>
#include "student.h"

// ANËTARI 3 - Kërkim, renditje dhe statistika
const Student* findById(const std::vector<Student>& list, int id);
std::vector<Student> findByName(const std::vector<Student>& list, const std::string& part);
void sortByGrade(std::vector<Student>& list);   // nga më e larta te më e ulëta
double averageGrade(const std::vector<Student>& list);

#endif
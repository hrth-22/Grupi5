#ifndef STORAGE_H
#define STORAGE_H

#include <string>
#include <vector>
#include "student.h"

// ANËTARI 4 - Ruajtja/leximi nga skedari (+ main.cpp me menynë)
bool saveToFile(const std::vector<Student>& list, const std::string& path);
bool loadFromFile(std::vector<Student>& list, const std::string& path);

#endif
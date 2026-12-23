#include "stats.h"
#include <algorithm>
#include <cctype>

static std::string toLower(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
        [](unsigned char c) { return std::tolower(c); });
    return s;
}

const Student* findById(const std::vector<Student>& list, int id) {
    for (const auto& s : list) {
        if (s.getId() == id) return &s;
    }
    return nullptr;
}

std::vector<Student> findByName(const std::vector<Student>& list, const std::string& part) {
    std::vector<Student> result;
    std::string needle = toLower(part);
    for (const auto& s : list) {
        if (toLower(s.getName()).find(needle) != std::string::npos) {
            result.push_back(s);
        }
    }
    return result;
}

void sortByGrade(std::vector<Student>& list) {
    std::sort(list.begin(), list.end(),
        [](const Student& a, const Student& b) {
            return a.getGrade() > b.getGrade();
        });
}

double averageGrade(const std::vector<Student>& list) {
    if (list.empty()) return 0.0;
    double sum = 0.0;
    for (const auto& s : list) sum += s.getGrade();
    return sum / list.size();
}

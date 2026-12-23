      #include "storage.h"
#include <fstream>
#include <sstream>
#include <string>

bool saveToFile(const std::vector<Student>& list, const std::string& path) {
    std::ofstream out(path);
    if (!out) return false; // skedari nuk mund të hapet
    for (const auto& s : list) {
        out << s.getId() << ';' << s.getName() << ';' << s.getGrade() << '\n';
    }
    return true;
}
bool loadFromFile(std::vector<Student>& list, const std::string& path) {
    std::ifstream in(path);
    if (!in) return false; // skedari nuk ekziston (p.sh. hera e parë)
    list.clear();
    std::string line;
    while (std::getline(in, line)) {
        std::stringstream ss(line);
        std::string idStr, name, gradeStr;
        if (std::getline(ss, idStr, ';') &&
            std::getline(ss, name, ';') &&
            std::getline(ss, gradeStr, ';')) {
            try {
                list.emplace_back(std::stoi(idStr), name, std::stod(gradeStr));
            }
            catch (...) {
                // rreshti i dëmtuar anashkalohet
            }
        }
    }
    return true;
}

#include <iostream>
#include <string>
#include "student.h"
#include "manager.h"
#include "stats.h"
#include "storage.h"

const std::string DATA_FILE = "studentet.txt";

static int readInt(const std::string& prompt) {
    while (true) {
        std::cout << prompt;
        std::string line;
        std::getline(std::cin, line);
        try {
            return std::stoi(line);
        } catch (...) {
            std::cout << "Vlerë e pavlefshme, provo përsëri." << std::endl;
        }
    }
}

static double readDouble(const std::string& prompt) {
    while (true) {
        std::cout << prompt;
        std::string line;
        std::getline(std::cin, line);
        try {
            return std::stod(line);
        } catch (...) {
            std::cout << "Vlerë e pavlefshme, provo përsëri." << std::endl;
        }
    }
}

static void printMenu() {
    std::cout << "\n===== MENAXHIMI I STUDENTËVE =====\n"
              << "1. Shto student\n"
              << "2. Fshij student\n"
              << "3. Listo studentët\n"
              << "4. Kërko sipas emrit\n"
              << "5. Rendit sipas notës\n"
              << "6. Mesatarja e notave\n"
              << "7. Ruaj në skedar\n"
              << "0. Dil\n";
}

int main() {
    StudentManager manager;

    std::vector<Student> loaded;
    if (loadFromFile(loaded, DATA_FILE)) {
        manager.setAll(loaded);
        std::cout << "U ngarkuan " << loaded.size() << " studentë nga skedari." << std::endl;
    }

    int choice = -1;
    while (choice != 0) {
        printMenu();
        choice = readInt("Zgjedhja: ");

        switch (choice) {
            case 1: {
                int id = readInt("ID: ");
                std::cout << "Emri: ";
                std::string name;
                std::getline(std::cin, name);
                double grade = readDouble("Nota: ");
                if (manager.addStudent(Student(id, name, grade)))
                    std::cout << "Studenti u shtua." << std::endl;
                else
                    std::cout << "Gabim: ky ID ekziston tashmë." << std::endl;
                break;
            }
            case 2: {
                int id = readInt("ID për fshirje: ");
                if (manager.removeStudent(id))
                    std::cout << "Studenti u fshi." << std::endl;
                else
                    std::cout << "Gabim: ID nuk u gjet." << std::endl;
                break;
            }
            case 3:
                manager.listStudents();
                break;
            case 4: {
                std::cout << "Emri (ose pjesë e tij): ";
                std::string part;
                std::getline(std::cin, part);
                auto found = findByName(manager.getAll(), part);
                if (found.empty()) std::cout << "Asnjë rezultat." << std::endl;
                for (const auto& s : found) s.print();
                break;
            }
            case 5: {
                auto copy = manager.getAll();
                sortByGrade(copy);
                for (const auto& s : copy) s.print();
                break;
            }
            case 6:
                std::cout << "Mesatarja: " << averageGrade(manager.getAll()) << std::endl;
                break;
            case 7:
                if (saveToFile(manager.getAll(), DATA_FILE))
                    std::cout << "U ruajt në " << DATA_FILE << std::endl;
                else
                    std::cout << "Gabim gjatë ruajtjes." << std::endl;
                break;
            case 0:
                saveToFile(manager.getAll(), DATA_FILE);
                std::cout << "Të dhënat u ruajtën. Mirupafshim!" << std::endl;
                break;
            default:
                std::cout << "Zgjedhje e pavlefshme." << std::endl;
        }
    }
    return 0;
}

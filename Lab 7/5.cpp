#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
 
struct Student {
    std::string name;
    int age;
    double grade;
};
 
int main() {
    setlocale(LC_ALL, ".UTF8");
    const std::vector<Student> students = {
        {"Ivan", 25, 4.50}, {"Maria", 22, 4.85},
        {"Petr", 30, 4.20}, {"Anna", 20, 4.95}
    };
    std::cout << std::left << std::setw(12) << "Name"
              << std::right << std::setw(8) << "Age"
              << std::setw(8) << "Grade" << '\n';
    std::cout << std::string(28, '-') << '\n';
 
    double total = 0;
    for (const Student& student : students) {
        std::cout << std::left << std::setw(12) << student.name
                  << std::right << std::setw(8) << student.age
                  << std::setw(8) << std::fixed << std::setprecision(2)
                  << student.grade << '\n';
        total += student.grade;
    }
    std::cout << std::string(28, '-') << '\n';
    std::cout << std::left << std::setw(20) << "Average grade"
              << std::right << std::setw(8) << total / students.size() << '\n';
    return 0;
}

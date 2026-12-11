#include <iostream>
#include <sstream>
#include <string>
 
int main() {
    setlocale(LC_ALL, ".UTF8");
    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);
 
    std::istringstream input(text);
    std::string word;
    int count = 0;
    while (input >> word) {
        ++count;
    }
 
    std::cout << "Количество слов: " << count << '\n';
    return 0;
}

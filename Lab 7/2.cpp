#include <cctype>
#include <iostream>
#include <string>
 
int main() {
    setlocale(LC_ALL, ".UTF8");
    std::string text, cleaned;
    std::cout << "Введите строку латинскими буквами: ";
    std::getline(std::cin, text);
 
    for (unsigned char ch : text) {
        if (std::isalnum(ch)) {
            cleaned += static_cast<char>(std::tolower(ch));
        }
    }
    std::string reversed(cleaned.rbegin(), cleaned.rend());
    std::cout << (cleaned == reversed
        ? "Строка является палиндромом.\n"
        : "Строка не является палиндромом.\n");
    return 0;
}

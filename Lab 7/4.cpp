#include <iostream>
#include <regex>
#include <string>
 
int main() {
    setlocale(LC_ALL, ".UTF8");
    const std::regex emailPattern(R"([\w.+-]+@[\w-]+(\.[\w-]+)+)");
    const std::regex phonePattern(R"(\+?[0-9][0-9\s()-]{8,}[0-9])");
    const std::regex urlPattern(R"(https?://[\w.-]+(/[^\s]*)?)");
    std::string email, phone, url;
 
    std::cout << "Введите email: ";
    std::getline(std::cin, email);
    std::cout << "Введите телефон: ";
    std::getline(std::cin, phone);
    std::cout << "Введите URL: ";
    std::getline(std::cin, url);
 
    std::cout << "Email: " << (std::regex_match(email, emailPattern) ? "корректный формат" : "ошибка") << '\n';
    std::cout << "Телефон: " << (std::regex_match(phone, phonePattern) ? "корректный формат" : "ошибка") << '\n';
    std::cout << "URL: " << (std::regex_match(url, urlPattern) ? "корректный формат" : "ошибка") << '\n';
    return 0;
}

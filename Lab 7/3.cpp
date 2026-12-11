#include <iostream>
#include <string>
 
int main() {
    setlocale(LC_ALL, ".UTF8");
    std::string text;
    int shift;
    std::cout << "Введите текст: ";
    std::getline(std::cin, text);
    std::cout << "Введите сдвиг: ";
    std::cin >> shift;
    shift = (shift % 26 + 26) % 26;
 
    for (char& ch : text) {
        if (ch >= 'a' && ch <= 'z')
            ch = static_cast<char>((ch - 'a' + shift) % 26 + 'a');
        else if (ch >= 'A' && ch <= 'Z')
            ch = static_cast<char>((ch - 'A' + shift) % 26 + 'A');
    }
    std::cout << "Зашифрованный текст: " << text << '\n';
    return 0;
}
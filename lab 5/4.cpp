#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL,".UTF8");
    long long n;
    cout << "Введите число: ";
    cin >> n;

    long long original = n;
    cout << original << " = ";

    bool first = true;

    for (long long divisor = 2; divisor <= n / divisor; ++divisor) {
        while (n % divisor == 0) {
            if (!first) cout << " * ";
            cout << divisor;
            first = false;
            n /= divisor;
        }
    }

    if (n > 1) {
        if (!first) cout << " * ";
        cout << n;
    }

    cout << '\n';
}
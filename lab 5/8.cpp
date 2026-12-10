#include <iostream>


using namespace std;

int main(){
    setlocale(LC_ALL,".UTF8");
    cout << "x\t y\n";
    for (int x = -5; x <= 5; x++) {
        float y = x * x - 2 * x + 1;
        cout << x << '\t' << y << '\n';
}

    
    return 0;
}
#include <iostream>
using namespace std;

int main(){
    setlocale(LC_ALL,".UTF8");

    int n;
    cout<<"Введите значение n ";
    cin>> n;

    double sum=0;
    double fac=1;
    double kv=0;
    
    for(int i=1; i<=n; i++){
        sum=sum+i;
        fac=fac*i;
        kv=kv+(i*i);

    }
    cout<<"Сумма "<<sum<<"\n";
    cout<<"Факториал "<<fac<<"\n";
    cout<<"Квадрат суммы "<<kv<<"\n";

    return 0;


}
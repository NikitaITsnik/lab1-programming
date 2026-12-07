#include <iostream>
using namespace std;

int main(){
    setlocale(LC_ALL,".UTF8");

    int n;
    cout<<"Введите n ";
    cin>>n;

    int a =0;
    int b =1;   
    
    for(int i=0; i<n; i++){
        cout<<a<<"," ;
        double fub=a+b;
        a=b;
        b=fub;
        

    }
    return 0;
}
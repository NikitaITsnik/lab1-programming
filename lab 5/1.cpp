#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;


int main(){
    cout<<setw(5)<<"x";
    cout<<setw(10)<< "sin(x)"<<"\n";
    cout<<string(20,'-')<<"\n";
    cout<<fixed<<setprecision(4);//у вещественных цифр 4 знакак после ,

    for(int i=1; i<=10; i++){

        double x= i*M_PI/10;
        double y= sin(x);
        cout<<setw(5)<<x;
        cout<<setw(10)<<y<<'\n';

    }


    return 0;
}

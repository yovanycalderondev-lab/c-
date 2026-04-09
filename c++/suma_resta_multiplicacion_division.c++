#include <iostream>

using namespace std;

int main(){

    double num1, num2, sum, rest, multi, div;

    cout<<"-------programa que suma, resta, multiplica y divide en c++-------------"<<endl;
    cout<<"escriba en primer numero \n";
    cin>>num1;
    cout<<"escriba el segundo numero\n";
    cin>> num2;

        sum = num1 + num2;
    rest = num1 - num2;
    multi = num1 * num2;
    div = num1 / num2;

    cout<<"el resultado de la suma es suma "<<sum<<endl;
    cout<<"el resultado de la suma es resta "<<rest<<endl;
    cout<<"el resultado de la suma es multiplicacion "<<multi<<endl;
    cout<<"el resultado de la suma es division "<<div<<endl;




return 0;
}


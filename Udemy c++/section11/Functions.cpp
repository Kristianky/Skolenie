#include <iostream>
#include <string>

using namespace std;

double plus_choise(double ,double);
double minus (double, double );

int main (){
    char oper{};
    double sum{};
    double num1{},num2{};
    cout << "Please enter number: ";
    cin >> num1;
    cout << "Please enter operator: ";
    cin >> oper;
    cout << "Please enter second number: ";
    cin >> num2;
    if (oper =='+'){
       sum = plus_choise(num1, num2);
    }
    else if (oper == '-'){
        sum = minus_choise(num1,num2);
    }
   return 0;
}
double plus_choise (double x = 0,double y = 0){
    return x+y;
}
double minus_choise (double x = 0,double y = 0){
    return x-y;
}


/*
John Paul Cambiado
BSCS 1A
"Calculator Project"
November 14 2023
*/

#include <iostream>
#include <conio.h>
#include <string>
using namespace std;

int main () {

    char operation;
    double Num1, Num2;

    cout << "Enter an Operation (+, -, *, /):" << endl;
    cin >> operation;

    cout << "Enter the 1st Number:" << endl;
    cin >> Num1;

    cout << " Enter the 2nd Number:" << endl;
    cin >> Num2;

    switch (operation) {
        case '+':
        cout << "Result:" << Num1 + Num2;
        break;

        case '-':
        cout << "Result:" << Num1 - Num2;
        break;

        case '*':
        cout << "Result:" << Num1 * Num2;
        break;

        case '/':
        if (Num2 == 0){
        cout <<"Error by zero it is not allowed." << endl;
            } else {
        cout <<"Result"
            << Num1 / Num2;
        break;
        default:
            cout <<"Error";
        }
    }
    getch();
    return 0;



 

}
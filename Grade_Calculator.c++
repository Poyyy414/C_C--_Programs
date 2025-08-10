#include <iostream>
#include <string>
using namespace std;

int main () { 
char operation;
int sum1;
int sum2;
int sum3;
int result;

cout << "Enter the Mathematics score:" << endl;
cin >> sum1;

cout << "Enter the English score:" << endl;
cin >> sum2;

cout << "Enter the Science score:" << endl;
cin >> sum3;

cout << "Final Grade:" << endl;
cin >> result;

switch (operation) {
    case 'A' :
    cout << "Final Grade:" << sum1 + sum2 + sum3 / 3 << endl;
    if (99 > 90) {
        cout << "Unbelievable" << endl;
    }
    break;
    case 'B' :
    cout << "Final Grade:" << sum1 + sum2 + sum3 / 3 << endl;
     if ( 90 > 80 ) {
        cout << "Great" << endl;
    }
    break;
    case 'C' :
    cout << "Final Grade:" << sum1 + sum2 + sum3 / 3 << endl;
    if ( 80 > 70) {
        cout << "Nice" << endl;
    }
    break;
    case 'D' :
    cout << "Final Grade:" << sum1 + sum2 + sum3/ 3 << endl;
    if ( 70> 60) {
        cout << "Sorry You have failed" << endl;
    }
    break;
    case 'F' :
    cout << "Final Grade;" << sum1 + sum2 + sum3 / 3 << endl;
    if ( 60 > 0 ) {
        cout << "Better Luck next time" << endl;
    }
    break;

    default:
    cout << "Press any key to continue" << endl;
}

}







#include <iostream>
#include "functions.h"

using namespace std;

int main(){
    double a, b;
    char op = '+';
    while(1){
        cout << "Введите число a: ";
        cin >> a;
        do{
            cout << "Введите операцию (+, *, -) (q для завершения программы): ";
            cin >> op;
            if(op == 'q' || op == 'Q') return 1;
        }while(op != '+' && op != '*' && op != '-');
        cout << "Введите число b: ";
        cin >> b;
        switch(op){
            case '+':
                cout << a << " + " << b << " = " << add(a, b) << "\n";
                break;
            case '-':
                cout << a << " - " << b << " = " << subtract(a, b) << "\n";
                break;
            case '*':
                //cout << a << " * " << b << " = " << multiply(a, b) << "\n";
                break;
        }
    }
}

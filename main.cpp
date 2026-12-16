#include <iostream>
#include <limits>
#include "functions.h"

using namespace std;

double readDouble() {
    double x;

    while (true) {
        cout << "Введите число: ";

        if (cin >> x) {
            return x; 
        }

        cout << "Ошибка: это не число. Попробуйте ещё раз.\n";

        cin.clear(); // сбросить failbit
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    }
}

int main(){
    double a, b;
    char op = '+';
    while(1){
        cout << "Введите число a: ";
        a = readDouble();;
        do{
            cout << "Введите операцию (+, *, -) (q для завершения программы): ";
            cin >> op;
            if(op == 'q' || op == 'Q') return 1;
        }while(op != '+' && op != '*' && op != '-');
        cout << "Введите число b: ";
        b = readDouble();;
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
	    case '/':
                cout << a << " / " << b << " = " << divide(a, b) << "\n";
                break;
        }
    }
}

#include <iostream>
//
// Created by DeLife on 02.12.2026.
//
using namespace std;
int a;
int b;
char operation;

int main() {
    cout << "Введите первое число: ";
    cin >> a;

    cout << "Введите второе число: ";
    cin >> b;

    cout << "Введите операцию (+ - * /): ";
    cin >> operation;

    switch (operation) {
        case '+':
            cout << "Ответ: " << a+b;
            break;

        case '-':
            cout << "Ответ: " << a-b;
            break;

        case '*':
            cout << "Ответ: " << a*b;
            break;

        case '/':
            // If нельзя вынести так как работать оно не будет
            if (b != 0) {
                cout << "Ответ: " << a/b << " Остаток: " << a%b;
            }
            else
                cout << "ОШИБКА ДЕЛЕНИЕ НА 0";
            break;

        default:
            cout << "Взрыв";
    }
    return 0;
}
#include <iostream>
//
// Created by DeLife on 02.12.2026.
//
using namespace std;

bool leap;
int year = false;

int main() {
    cout << "Введите год: ";
    cin >> year;

    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        leap = true;
        cout << "Проверка: " << leap << endl;
        cout << "Високосный";
    }
    else
        cout << "Проверка: " << leap << endl;
        cout << "Не високосный";

    return 0;
}
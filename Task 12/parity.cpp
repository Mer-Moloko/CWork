#include <iostream>
//
// Created by DeLife on 23.11.2026.
//
using namespace std;

int num;

int main() {
    cout << "Введите целое число: ";
    cin >> num;
    cout << num << ((num % 2 == 0) ? " - Четное" : " - Нечетное") << endl;
    return 0;
}
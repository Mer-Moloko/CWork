#include <iostream>
//
// Created by DeLife on 02.12.2026.
//
using namespace std;

int a, b, c;

int main() {
    cout << "Введите 3 стороны треугольника через пробел: ";
    cin >> a >> b >> c;

    if ((a > 0 && b > 0 && c > 0) && (a + b > c && b + c > a && c + a > b)) {
        cout << "Треугольник существует";
    }
    else {
        cout << "Треугольник умер";
    }
    return 0;
}
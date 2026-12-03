#include <iostream>
//
// Created by DeLife on 03.12.2026.
//
using namespace std;

int a, b, c;

double average(int A, int B, int C) {
    return (A + B + C) / 3.0;
}

int main() {
    cout << "Введите 3 числа через пробел: ";
    cin >> a >> b >> c;

    cout << "Средний остаток: " << average(a, b, c) << endl;
    return 0;
}
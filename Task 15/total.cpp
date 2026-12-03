#include <iostream>
//
// Created by DeLife on 03.12.2026.
//
using namespace std;

int a, b, c;

int total(int A, int B, int C) {
    return A + B + C;
}

int main() {
    cout << "Введите 3 остатка через пробел: ";
    cin >> a >> b >> c;
    total(a,b,c);
    int s = total(a,b,c);
    cout << "Итог смены: " << s << endl;
    return 0;
}
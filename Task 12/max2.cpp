#include <iostream>
//
// Created by DeLife on 23.11.2026.
//
using namespace std;

int a;
int b;

int main() {
    cout << "Введите 2 целых числа: ";
    cin >> a >> b;
    cout << "Максимум: " << ((a > b) ? a : b) << endl;
    cout << ((a > b) ? "Больше первое число" : (a < b) ? "Больше второе число" : "Числа равны");
    return 0;
}
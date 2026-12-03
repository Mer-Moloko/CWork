#include <iostream>
//
// Created by DeLife on 03.12.2026.
//
using namespace std;

int a;
bool b;

void isEnough(int boxes, int norm) {

    if ((boxes >= norm) == true) {
        cout << "Норма склада выполнена" << endl;
    }
    else {
        cout << "Мало: не хвтает " << norm - a << endl;
    }
}

int main() {
    cout << "Введите остаток: ";
    cin >> a;
    isEnough(a, 80);

    cout << "Введите остаток: ";
    cin >> a;
    isEnough(a, 80);

    cout << "Введите остаток: ";
    cin >> a;
    isEnough(a, 80);
    return 0;
}
#include <iostream>
#include <ostream>
//
// Created by DeLife on 03.12.2026.
//
using namespace std;

void showStock(int day, int balance) {
    cout << "День " << day << ": " << balance << endl;
}

int main() {
    showStock(1, 120);
    showStock(3, 95);
    showStock(5, 40);
    return 0;
}
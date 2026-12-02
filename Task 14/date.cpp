#include <iostream>
//
// Created by DeLife on 02.12.2026.
//
int day;
int month;
int year;

using namespace std;
int main() {
    cout << "Введите день: ";
    cin >> day;

    cout << "Введите месяц: ";
    cin >> month;

    cout << "Введите год: ";
    cin >> year;

    if (month < 1 || month > 12) {
        cout << "Ошибка месяц вне диапазона 1-12";
        return 0;
    }
    else {
        if (day < 0) {
            cout << "Ошибка день меньше 1";
            return 0;
        }
        else if (day > 31) {
            cout << "Ошибка день больше 31";
            return 0;
        }
        else {
            if (month == 4 || month == 6 || month == 9 || month == 11 && day > 30) {
                cout << "Ошибка в этом месяце не может быть больше 30 дней";
                return 0;
            }
            else if (month == 1 || month == 3 || month == 5 || month == 7 && day > 31) {
                cout << "Ошибка в этом месяце не может быть больше 31 дня";
                return 0;
            }
            else {
                if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
                    if (month == 2 && day > 29) {
                        cout << "Ошибка в високосном году в феврале не может быть больше 29 дней";
                        return 0;
                    }
                }
                else if (month == 2 && day > 28) {
                    cout << "Ошибка в феврале не может быть больше 28 дней";
                    return 0;
                }
            }
        }
    }
    cout << "Дата корректна";
    return 0;
}
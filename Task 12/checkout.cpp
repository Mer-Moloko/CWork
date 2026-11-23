#include <iostream>
//
// Created by DeLife on 23.11.2026.
//
using namespace std;

int price;
int quantity;
int entered;
int sum;
int discount;
int total_amout;
string discount_category;

// Скидка 0% оставляет итоговую сумму без изменений, а строгий знак > относит граничное значение 5000 к предыдущему уровню скидки

int main() {
    cout << "Введите: цену, количество, сколько внесено: ";
    cin >> price >> quantity >> entered;

    if (price < 1) {
        cout << "Количество должно быть не меньше 1" << endl;
        return 0;
    }

    int sum = price * quantity;

    if (sum > 5000) {
        discount = 10;
        discount_category = "существенная скидка";
    }
    else if (sum > 1000) {
        discount = 5;
        discount_category = "обычная покупка";
    }
    else {
        discount = 0;
        discount_category = "обычная покупка";
    }

    total_amout = sum - ((sum * discount) / 100);

    cout << "Сумма: " << sum << " Скидка: " << discount << " К оплате: " << total_amout << endl;
    cout << "Оплата прошла" << endl;
    cout << "Сдача: " << entered - total_amout << endl;
    cout << "Категория: " << discount_category << endl;

    return 0;
}
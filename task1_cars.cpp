// Задание 1. Плата за парковку автомобилей.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Введите количество автомобилей (1..20): ";
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "Ошибка ввода" << endl;
        return 1;
    }

    double total = 0.0;
    double maxPay = 0.0;
    int maxNumber = 0;

    for (int i = 1; i <= n; i++) {
        int hours;

        cout << "Часы парковки автомобиля " << i << ": ";
        cin >> hours;

        if (hours < 1 || hours > 24) {
            cout << "Ошибка ввода" << endl;
            return 1;
        }

        double pay = 0.0;

        for (int h = 1; h <= hours; h++) {
            if (h <= 2) {
                pay += 4.0;
            }
            else if (h <= 5) {
                pay += 3.0;
            }
            else {
                pay += 2.0;
            }
        }

        cout << "Автомобиль " << i << " - " << pay << endl;

        total += pay;

        if (pay > maxPay) {
            maxPay = pay;
            maxNumber = i;
        }
    }

    cout << "Общая выручка: " << total << endl;
    cout << "Средняя плата: " << total / n << endl;
    cout << "Автомобиль с наибольшей платой: " << maxNumber << endl;

    return 0;
}

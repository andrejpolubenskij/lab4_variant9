// Задание 2. Перевёрнутое число.

#include <iostream>
using namespace std;

int main() {
    long long n;

    cout << "Введите число (1..1000000000): ";
    cin >> n;

    if (n < 1 || n > 1000000000) {
        cout << "Ошибка ввода" << endl;
        return 1;
    }

    long long original = n;
    long long reversed = 0;

    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n = n / 10;
    }

    cout << "Число: " << original << endl;
    cout << "Перевёрнутое число: " << reversed << endl;

    if (original == reversed) {
        cout << "Палиндром" << endl;
    }
    else {
        cout << "Не палиндром" << endl;
    }

    return 0;
}

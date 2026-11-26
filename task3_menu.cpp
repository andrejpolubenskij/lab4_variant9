// Задание 3. Меню стоянки.

#include <iostream>
using namespace std;

int main() {
    int capacity;

    cout << "Введите вместимость стоянки (1..20): ";
    cin >> capacity;

    if (capacity < 1 || capacity > 20) {
        cout << "Ошибка ввода" << endl;
        return 1;
    }

    int occupied = 0;
    int maxOccupied = 0;
    int rejected = 0;
    int choice;

    do {
        cout << "1 - въезд, 2 - выезд, 3 - свободные места, 0 - выход: ";
        cin >> choice;

        if (choice == 1) {
            if (occupied == capacity) {
                cout << "Отказ: стоянка заполнена." << endl;
                rejected++;
            }
            else {
                occupied++;

                if (occupied > maxOccupied) {
                    maxOccupied = occupied;
                }
            }
        }
        else if (choice == 2) {
            if (occupied == 0) {
                cout << "Отказ: стоянка пуста." << endl;
                rejected++;
            }
            else {
                occupied--;
            }
        }
        else if (choice == 3) {
            cout << "Свободно мест: " << capacity - occupied << endl;
        }
        else if (choice != 0) {
            cout << "Неизвестная команда." << endl;
            rejected++;
        }
    } while (choice != 0);

    cout << "Максимальная занятость: " << maxOccupied << endl;
    cout << "Отклонённых операций: " << rejected << endl;

    return 0;
}

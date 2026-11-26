// Задание 4. Схема стоянки.

#include <iostream>
using namespace std;

int main() {
    int r, c;

    cout << "Введите число строк и столбцов (3..8): ";
    cin >> r >> c;

    if (r < 3 || r > 8 || c < 3 || c > 8) {
        cout << "Ошибка ввода" << endl;
        return 1;
    }

    int cross = 0;
    int dots = 0;
    int closed = 0;

    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            char mark;

            if ((i == 1 || i == r) && (j == 1 || j == c)) {
                mark = '#';
                closed++;
            }
            else if ((i + j) % 3 == 0) {
                mark = 'X';
                cross++;
            }
            else {
                mark = '.';
                dots++;
            }

            cout << mark << " ";
        }

        cout << endl;
    }

    cout << "Мест X: " << cross << endl;
    cout << "Мест с точкой: " << dots << endl;
    cout << "Закрытых мест: " << closed << endl;

    return 0;
}

#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <iomanip>  // Підключення маніпулятора setw() для форматування таблиці
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int m = 6; // Кількість рядків двовимірного масиву
    const int n = 4; // Кількість стовпчиків двовимірного масиву

    const int MIN_VAL = -20; // Нижня межа випадкових чисел
    const int MAX_VAL = 20;  // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[m][n]; // Двовимірний масив 6x4

    // Заповнюємо масив випадковими цілими числами
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            arr[i][j] = MIN_VAL + (rand() % RANGE);
        }
    }

    // Виводимо двовимірний масив у вигляді таблиці
    cout << "Dvoymirnyi masyv (" << m << "x" << n << "):" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(6) << arr[i][j];
        }
        cout << endl;
    }

    // Підраховуємо та виводимо кількість парних чисел у кожному стовпчику
    cout << "\nKilkist parnykh elementiv u kozhnomu stovpchyk:" << endl;
    for (int j = 0; j < n; j++) {
        int evenCount = 0;
        for (int i = 0; i < m; i++) {
            if (arr[i][j] % 2 == 0) {
                evenCount++;
            }
        }
        cout << "Stovpchyk " << j << " (nomer " << (j + 1) << "): " << evenCount << endl;
    }

    return 0; // Успішне завершення програми
}
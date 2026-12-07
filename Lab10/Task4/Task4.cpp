#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <iomanip>  // Підключення маніпулятора setw() для форматування таблиці
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int m = 4; // Кількість рядків двовимірного масиву
    const int n = 6; // Кількість стовпчиків двовимірного масиву

    const int MIN_VAL = -20; // Нижня межа випадкових чисел
    const int MAX_VAL = 20;  // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[m][n]; // Двовимірний масив 4x6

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

    // Обчислюємо та виводимо суму елементів кожного стовпчика
    cout << "\nSuma elementiv kozhnoho stovpchyk:" << endl;
    for (int j = 0; j < n; j++) {
        int colSum = 0;
        for (int i = 0; i < m; i++) {
            colSum += arr[i][j];
        }
        cout << "Stovpchyk " << j << " (nomer " << (j + 1) << "): " << colSum << endl;
    }

    return 0; // Успішне завершення програми
}
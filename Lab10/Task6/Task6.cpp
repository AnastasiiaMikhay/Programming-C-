#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <iomanip>  // Підключення маніпулятора setw() для форматування таблиці
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int m = 4; // Кількість рядків двовимірного масиву
    const int n = 7; // Кількість стовпчиків двовимірного масиву

    const int MIN_VAL = -50; // Нижня межа випадкових чисел
    const int MAX_VAL = 50;  // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[m][n]; // Двовимірний масив 4x7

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

    // Шукаємо мінімальний елемент та його позицію
    int minVal = arr[0][0];
    int minRow = 0;
    int minCol = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] < minVal) {
                minVal = arr[i][j];
                minRow = i;
                minCol = j;
            }
        }
    }

    int serialNumber = minRow * n + minCol + 1; // Порядковий номер елемента (від 1 до m*n)

    // Виводимо результат
    cout << "\nMinimalnyi element: " << minVal << endl;
    cout << "Poriadkovyi nomer u masyvi: " << serialNumber
        << " (indeksy: riadok " << minRow << ", stovpchyk " << minCol << ")" << endl;

    return 0; // Успішне завершення програми
}
#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <iomanip>  // Підключення маніпулятора setw() для форматування таблиці
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int m = 3; // Кількість рядків двовимірного масиву
    const int n = 4; // Кількість стовпчиків двовимірного масиву

    const int MIN_VAL = -50; // Нижня межа випадкових чисел
    const int MAX_VAL = 50;  // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[m][n]; // Двовимірний масив 3x4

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

    // Шукаємо максимальний елемент та його позицію
    int maxVal = arr[0][0];
    int maxRow = 0;
    int maxCol = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] > maxVal) {
                maxVal = arr[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    int serialNumber = maxRow * n + maxCol + 1; // Порядковий номер елемента (від 1 до m*n)

    // Виводимо результат
    cout << "\nMaksymalnyi element: " << maxVal << endl;
    cout << "Poriadkovyi nomer u masyvi: " << serialNumber
        << " (indeksy: riadok " << maxRow << ", stovpchyk " << maxCol << ")" << endl;

    return 0; // Успішне завершення програми
}
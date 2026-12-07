#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <iomanip>  // Підключення маніпулятора setw() для форматування таблиці
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int m = 3; // Кількість рядків
    const int n = 3; // Кількість стовпчиків (квадратна матриця 3x3)

    const int MIN_VAL = -20; // Нижня межа випадкових чисел
    const int MAX_VAL = 20;  // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[m][n]; // Двовимірний масив 3x3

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

    int mainDiagSum = 0; // Сума елементів головної діагоналі (i == j)
    int secDiagSum = 0;  // Сума елементів побічної діагоналі (i + j == n - 1)

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                mainDiagSum += arr[i][j];
            }
            if (i + j == n - 1) {
                secDiagSum += arr[i][j];
            }
        }
    }

    // Центральний елемент arr[1][1] входить до обох діагоналей, тому віднімаємо його один раз
    int totalDiagonalsSum = mainDiagSum + secDiagSum - arr[1][1];

    // Виводимо результати
    cout << "\nSuma elementiv holovnoi dialonali: " << mainDiagSum << endl;
    cout << "Suma elementiv pobichnoi dialonali: " << secDiagSum << endl;
    cout << "Zahalna suma elementiv po dialonaliam: " << totalDiagonalsSum << endl;

    return 0; // Успішне завершення програми
}
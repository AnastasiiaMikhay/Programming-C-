#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <cmath>    // Підключення математичної бібліотеки (sin, pow, fabs)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int count = 5; // Кількість різних значень аргументу x згідно з умовою

    // Цикл для обчислення функції для 5 значень x, введених з клавіатури
    for (int i = 1; i <= count; i++) {
        double x; // Поточне значення аргументу x

        cout << "Vvedit znachennia x #" << i << ": ";
        cin >> x;

        // Обчислення y = sin^5(x) + |5x - 1.5|
        double y = pow(sin(x), 5) + fabs(5.0 * x - 1.5);

        cout << "Pri x = " << x << " znachennia y = " << y << endl;
    }

    return 0; // Успішне завершення програми
}
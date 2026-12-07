#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <iomanip>  // Підключення бібліотеки для форматування таблиці (setw, left, fixed, setprecision)
#include <cmath>    // Підключення математичної бібліотеки (pow, sqrt)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    double a, b, h; // Початок відрізка, кінець відрізка та крок табулювання

    // Зчитуємо межі відрізка та крок з клавіатури
    cout << "Vvedit pochatok vidrizka a: ";
    cin >> a;
    cout << "Vvedit kinets vidrizka b: ";
    cin >> b;
    cout << "Vvedit krok h: ";
    cin >> h;

    // Перевіряємо коректність кроку та меж відрізка
    if (h <= 0.0) {
        cout << "Pomylka: krok h maie buty dodatnim (h > 0)." << endl;
        return 1;
    }
    if (a > b) {
        cout << "Pomylka: pochatok vidrizka a ne mozhe buty bilshym za kinets b." << endl;
        return 1;
    }

    // Заголовок таблиці
    cout << endl;
    cout << left << setw(14) << "X" << setw(18) << "Y" << endl;
    cout << "------------------------------" << endl;

    double x = a; // Поточне значення аргументу x

    // Цикл з передумовою while для табулювання на [a, b]
    while (x <= b + 1e-12) {
        double underRoot = 9.0 - x * x; // Вираз під знаком квадратного кореня (ОДЗ: >= 0)

        // Перевіряємо, чи належить x ОДЗ (-3 <= x <= 3)
        if (underRoot < 0.0) {
            cout << "Vyvedennia prypyneno: x = " << x << " ne nalezhyt ODZ (9 - x^2 < 0)." << endl;
            break;
        }

        // Обчислюємо значення функції y = x^5 - sqrt(9 - x^2)
        double y = pow(x, 5) - sqrt(underRoot);

        // Виводимо рядок таблиці
        cout << left << setw(14) << fixed << setprecision(4) << x
            << setw(18) << setprecision(6) << y << endl;

        x += h; // Збільшуємо аргумент на крок h
    }

    return 0; // Успішне завершення програми
}
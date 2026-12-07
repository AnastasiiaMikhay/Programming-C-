#include <iostream> // Підключення бібліотеки для введення та виведення (cout)
#include <iomanip>  // Підключення бібліотеки для форматування чисел (fixed, setprecision, noshowpoint)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    // Визначаємо 5 змінних із заданими в умові значеннями
    double v1 = 2.3;
    double v2 = 2.3;
    double v3 = 2.123456;
    double v4 = 2.123456;
    double v5 = 2.123456;

    // Зберігаємо початкові прапорці форматування потоку cout
    ios::fmtflags defaultFlags = cout.flags();

    // 1. Вивід 2.3 (стандартний формат)
    cout << v1 << endl;

    // 2. Вивід 2.30 (фіксована точка та 2 знаки після крапки)
    cout << fixed << setprecision(2) << v2 << endl;

    // 3. Вивід 2.123456 (фіксована точка та 6 знаків після крапки)
    cout << fixed << setprecision(6) << v3 << endl;

    // 4. Вивід 2.12 (фіксована точка та 2 знаки після крапки)
    cout << fixed << setprecision(2) << v4 << endl;

    // 5. Вивід 2 (ціле значення без дробової частини та без десяткової крапки)
    cout << setprecision(0) << noshowpoint << v5 << endl;

    // Відновлюємо вихідні налаштування потоку cout
    cout.flags(defaultFlags);

    return 0; // Завершення програми
}
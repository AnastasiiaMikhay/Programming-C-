#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    long long n; // Натуральне вхідне число

    // Зчитуємо натуральне число з клавіатури
    cout << "Vvedit naturalne chyslo: ";
    cin >> n;

    // Перевіряємо, чи число натуральне (n > 0)
    if (n <= 0) {
        cout << "Pomylka: chyslo maie buty naturalnym (n > 0)." << endl;
        return 1; // Завершення програми з кодом помилки
    }

    long long temp = n;      // Робоча копія числа для розкладання на цифри
    long long product9 = 1;  // Добуток цифр, які дорівнюють 9
    int count9 = 0;          // Лічильник цифр, що дорівнюють 9

    // Цикл з передумовою while для розкладання числа на цифри
    while (temp > 0) {
        int digit = static_cast<int>(temp % 10); // Отримуємо останню цифру числа

        // Перевіряємо, чи цифра дорівнює 9
        if (digit == 9) {
            product9 *= digit; // Домножуємо добуток на цифру 9
            count9++;          // Збільшуємо лічильник знайдених дев'яток
        }

        temp /= 10; // Відкидаємо останню цифру
    }

    // Якщо цифр 9 не було, результат дорівнює 0
    if (count9 == 0) {
        product9 = 0;
    }

    // Виводимо результат
    cout << "Kilkist tsyfr 9: " << count9 << endl;
    cout << "Dobutok tsyfr, yaki dorivniuiut 9: " << product9 << endl;

    return 0; // Успішне завершення програми
}
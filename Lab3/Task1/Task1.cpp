#include <iostream> // Підключення бібліотеки для введення та виведення даних

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    int n; // Тризначне додатнє число

    // Зчитуємо число з консолі
    cout << "Vvedit tryznachne dodatnie chyslo (100..999): ";
    cin >> n;

    // Перевіряємо, чи число справді тризначне та додатнє
    if (n < 100 || n > 999) {
        cout << "Pomylka: chyslo maie buty tryznachnym dodatnim (vid 100 do 999)." << endl;
        return 1; // Завершуємо програму з кодом помилки
    }

    // Розкладаємо тризначне число на окремі цифри
    int hundreds = n / 100;        // Цифра сотень
    int tens = (n / 10) % 10;      // Цифра десятків
    int ones = n % 10;             // Цифра одиниць

    int countValid = 0; // Лічильник цифр, які не дорівнюють ні 1, ні 9

    // Перевіряємо кожну цифру через оператор if
    if (hundreds != 1 && hundreds != 9) {
        countValid++;
    }
    if (tens != 1 && tens != 9) {
        countValid++;
    }
    if (ones != 1 && ones != 9) {
        countValid++;
    }

    // Виводимо цифри числа та підсумкову кількість
    cout << "Tsyfry chysla: " << hundreds << ", " << tens << ", " << ones << endl;
    cout << "Kilkist tsyfr, yaki ne dorivniuiut 1 abo 9: " << countValid << endl;

    return 0; // Успішне завершення програми
}
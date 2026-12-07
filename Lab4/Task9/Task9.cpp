#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    int part1, part2, part3, part4; // Чотири частини IP-адреси

    // Зчитуємо чотири числа з клавіатури
    cout << "Enter four numbers for IP address (1..255): ";
    cin >> part1 >> part2 >> part3 >> part4;

    // Перевіряємо, чи кожне число лежить у межах від 1 до 255
    if ((part1 < 1 || part1 > 255) ||
        (part2 < 1 || part2 > 255) ||
        (part3 < 1 || part3 > 255) ||
        (part4 < 1 || part4 > 255)) {
        cout << "Error: each number must be in the range from 1 to 255." << endl;
        return 1; // Завершуємо програму з кодом помилки
    }

    // Об'єднуємо чотири числа крапками та виводимо IP-адресу
    cout << part1 << "." << part2 << "." << part3 << "." << part4 << endl;

    return 0; // Успішне завершення програми
}
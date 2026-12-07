#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    bool answer; // Логічний результат перевірки умови
    int value;   // Вхідне ціле число

    // Зчитуємо число з консолі
    cout << "Enter a value: ";
    cin >> value;

    // Складаємо складний логічний вираз з чотирьох умов, об'єднаних через || (АБО)
    answer = ((value >= 0 && value < 10) ||
        ((value * 2) < 20 && (value - 2) > -2) ||
        ((value - 1) > 1 && (value / 2) < 10) ||
        (value == 111));

    // Виводимо підсумкове повідомлення залежно від значення answer
    cout << (answer ? "THAT'S TRUE :)" : "THAT'S NOT TRUE : (") << endl;

    return 0; // Завершення програми
}
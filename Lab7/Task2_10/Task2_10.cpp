#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int MAX_SIZE = 60; // Розумна верхня межа розміру сторони для консольного вікна
    int n;                   // Довжина сторони фігури

    // Запитуємо у користувача ціле число n
    cout << "Vvedit dovzhynu storony n (1 < n <= " << MAX_SIZE << "): ";
    cin >> n;

    // Перевіряємо коректність введеного значення
    if (n <= 1) {
        cout << "Pomylka: znachennia n maie buty bilshe za 1 (n > 1)." << endl;
        return 1;
    }
    if (n > MAX_SIZE) {
        cout << "Sorry, the side size is too big (maksymalno " << MAX_SIZE << ")." << endl;
        return 1;
    }

    // Верхня межа рамки
    cout << '+';
    for (int i = 0; i < n; i++) {
        cout << '-';
    }
    cout << '+' << endl;

    // Внутрішня частина з n рядків
    for (int i = 0; i < n; i++) {
        cout << '|';
        for (int j = 0; j < n; j++) {
            cout << ' ';
        }
        cout << '|' << endl;
    }

    // Нижня межа рамки
    cout << '+';
    for (int i = 0; i < n; i++) {
        cout << '-';
    }
    cout << '+' << endl;

    return 0; // Успішне завершення програми
}
#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int MAX_SIZE = 100; // Максимально допустима кількість елементів масиву
    const int MIN_VAL = -5;   // Нижня межа випадкових чисел
    const int MAX_VAL = 5;    // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    int n; // Розмір масиву

    // Зчитуємо розмір масиву
    cout << "Vvedit kilkist elementiv masyvu (1.." << MAX_SIZE << "): ";
    cin >> n;

    // Перевіряємо коректність розміру масиву
    if (n <= 0 || n > MAX_SIZE) {
        cout << "Pomylka: kilkist elementiv maie buty vid 1 do " << MAX_SIZE << "." << endl;
        return 1;
    }

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[MAX_SIZE]; // Одновимірний масив цілих чисел

    // Заповнюємо масив випадковими числами у діапазоні [MIN_VAL; MAX_VAL]
    for (int i = 0; i < n; i++) {
        arr[i] = MIN_VAL + (rand() % RANGE);
    }

    // Виводимо згенерований масив
    cout << "\nZhenerovanyi masyv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Шукаємо перший нульовий елемент
    int firstZeroIndex = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            firstZeroIndex = i;
            break; // Зупиняємось на першому знайденому нулі
        }
    }

    // Виводимо результат пошуку
    if (firstZeroIndex != -1) {
        cout << "Pershyi nulovyi element: indeks " << firstZeroIndex
            << " (poriadkovyi nomer " << (firstZeroIndex + 1) << ")." << endl;
    }
    else {
        cout << "Masyv ne mistyt nulovykh elementiv." << endl;
    }

    return 0; // Успішне завершення програми
}
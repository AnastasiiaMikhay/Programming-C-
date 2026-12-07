#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int MAX_SIZE = 100; // Максимальна кількість елементів масиву
    const int MIN_VAL = -50;  // Нижня межа випадкових чисел
    const int MAX_VAL = 50;   // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    int n; // Розмір не порожнього масиву

    // Зчитуємо розмір масиву
    cout << "Vvedit kilkist elementiv masyvu (2.." << MAX_SIZE << "): ";
    cin >> n;

    // Перевіряємо коректність розміру масиву (для генерації різних чисел беремо n <= RANGE)
    if (n <= 1 || n > MAX_SIZE || n > RANGE) {
        cout << "Pomylka: kilkist elementiv maie buty vid 2 do " << (MAX_SIZE < RANGE ? MAX_SIZE : RANGE) << "." << endl;
        return 1;
    }

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[MAX_SIZE]; // Масив різних цілих чисел

    // Заповнюємо масив випадковими числами без повторень
    for (int i = 0; i < n; i++) {
        int candidate;
        bool isUnique;

        do {
            candidate = MIN_VAL + (rand() % RANGE);
            isUnique = true;
            for (int j = 0; j < i; j++) {
                if (arr[j] == candidate) {
                    isUnique = false;
                    break;
                }
            }
        } while (!isUnique);

        arr[i] = candidate;
    }

    // Виводимо початковий згенерований масив
    cout << "\nPochatkovyi masyv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Знаходимо індекси найменшого та найбільшого елементів
    int minIndex = 0;
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    cout << "Naimenshyi element: " << arr[minIndex] << " (indeks " << minIndex << ")" << endl;
    cout << "Naibilshyi element: " << arr[maxIndex] << " (indeks " << maxIndex << ")" << endl;

    // Міняємо місцями найбільший і найменший елементи
    int temp = arr[minIndex];
    arr[minIndex] = arr[maxIndex];
    arr[maxIndex] = temp;

    // Виводимо змінений масив
    cout << "Masyv pislia zminy mistsiamy min i max: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0; // Успішне завершення програми
}
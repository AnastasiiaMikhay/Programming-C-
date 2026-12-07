#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <cstdlib>  // Підключення функцій srand та rand
#include <ctime>    // Підключення функції time

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int MAX_SIZE = 100; // Максимальна кількість елементів масиву
    const int MIN_VAL = -50;  // Нижня межа випадкових чисел
    const int MAX_VAL = 50;   // Верхня межа випадкових чисел
    const int RANGE = MAX_VAL - MIN_VAL + 1;

    int n; // Розмір масиву

    // Зчитуємо розмір не порожнього масиву (мінімум 2 елементи, щоб існував другий за величиною)
    cout << "Vvedit kilkist elementiv masyvu (2.." << MAX_SIZE << "): ";
    cin >> n;

    if (n <= 1 || n > MAX_SIZE || n > RANGE) {
        cout << "Pomylka: kilkist elementiv maie buty vid 2 do " << (MAX_SIZE < RANGE ? MAX_SIZE : RANGE) << "." << endl;
        return 1;
    }

    srand(static_cast<unsigned int>(time(nullptr))); // Ініціалізація генератора випадкових чисел

    int arr[MAX_SIZE]; // Масив різних цілих чисел

    // Заповнюємо масив випадковими унікальними числами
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

    // Виводимо згенерований масив
    cout << "\nZhenerovanyi masyv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Ініціалізуємо перший та другий за величиною елементи за першими двома елементами
    int firstMax;
    int secondMax;
    if (arr[0] > arr[1]) {
        firstMax = arr[0];
        secondMax = arr[1];
    }
    else {
        firstMax = arr[1];
        secondMax = arr[0];
    }

    // Проходимо по решті елементів масиву та оновлюємо firstMax і secondMax
    for (int i = 2; i < n; i++) {
        if (arr[i] > firstMax) {
            secondMax = firstMax;
            firstMax = arr[i];
        }
        else if (arr[i] > secondMax) {
            secondMax = arr[i];
        }
    }

    // Виводимо результат
    cout << "Naibilshyi element: " << firstMax << endl;
    cout << "Druhyi za velychynoiu element: " << secondMax << endl;

    return 0; // Успішне завершення програми
}
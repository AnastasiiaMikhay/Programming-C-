#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int MAX_SIZE = 100; // Максимально допустима кількість елементів масиву
    int n;                    // Фактична кількість елементів масиву

    // Зчитуємо розмір не порожнього масиву
    cout << "Vvedit kilkist elementiv masyvu (1.." << MAX_SIZE << "): ";
    cin >> n;

    // Перевіряємо коректність розміру масиву
    if (n <= 0 || n > MAX_SIZE) {
        cout << "Pomylka: kilkist elementiv maie buty v mezhakh vid 1 do " << MAX_SIZE << "." << endl;
        return 1;
    }

    int arr[MAX_SIZE]; // Одновимірний масив цілих чисел

    // Зчитуємо елементи масиву з клавіатури
    cout << "Vvedit " << n << " tsilykh chysel masyvu:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    // Знаходимо індекс першого максимального елемента
    int maxVal = arr[0];
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) { // Суворий знак '>' гарантує вибір саме ПЕРШОГО максимуму
            maxVal = arr[i];
            maxIndex = i;
        }
    }

    // Заміняємо нулями всі від'ємні елементи, що передують першому максимальному (індекс < maxIndex)
    for (int i = 0; i < maxIndex; i++) {
        if (arr[i] < 0) {
            arr[i] = 0;
        }
    }

    // Виводимо результат
    cout << "\nPershyi maksimalnyi element: " << maxVal << " (indeks " << maxIndex << ")" << endl;
    cout << "Zminenyj masyv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0; // Успішне завершення програми
}
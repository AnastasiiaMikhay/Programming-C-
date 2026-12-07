#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int m = 12; // Розмірність одновимірного масиву цілих чисел
    int arr[m];       // Вихідний масив з 12 цілих чисел

    // Зчитуємо 12 елементів масиву з клавіатури
    cout << "Vvedit " << m << " tsilykh chysel masyvu:" << endl;
    for (int i = 0; i < m; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    // Створюємо дві копії вихідного масиву для сортування за зростанням та спаданням
    int asc[m];
    int desc[m];
    for (int i = 0; i < m; i++) {
        asc[i] = arr[i];
        desc[i] = arr[i];
    }

    // Сортування за зростанням (метод бульбашки)
    for (int i = 0; i < m - 1; i++) {
        for (int j = 0; j < m - 1 - i; j++) {
            if (asc[j] > asc[j + 1]) {
                int temp = asc[j];
                asc[j] = asc[j + 1];
                asc[j + 1] = temp;
            }
        }
    }

    // Сортування за спаданням (метод бульбашки)
    for (int i = 0; i < m - 1; i++) {
        for (int j = 0; j < m - 1 - i; j++) {
            if (desc[j] < desc[j + 1]) {
                int temp = desc[j];
                desc[j] = desc[j + 1];
                desc[j + 1] = temp;
            }
        }
    }

    // Виводимо початковий та відсортовані масиви
    cout << "\nPochatkovyi masyv: ";
    for (int i = 0; i < m; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Uporyadkovanyi za zrostanniam: ";
    for (int i = 0; i < m; i++) {
        cout << asc[i] << " ";
    }
    cout << endl;

    cout << "Uporyadkovanyi za spadanniam: ";
    for (int i = 0; i < m; i++) {
        cout << desc[i] << " ";
    }
    cout << endl;

    return 0; // Успішне завершення програми
}
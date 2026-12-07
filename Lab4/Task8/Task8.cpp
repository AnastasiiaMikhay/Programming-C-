#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)
#include <cmath>    // Підключення бібліотеки для функції fabs() — модуль дійсного числа

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    int a, b; // Два вхідні цілі числа

    // Зчитуємо два цілі числа з консолі
    cout << "Enter two integer numbers: ";
    cin >> a >> b;

    // Перевіряємо, чи жодне з чисел не дорівнює нулю (щоб уникнути ділення на 0)
    if (a == 0 || b == 0) {
        cout << "Error: division by zero is not allowed." << endl;
        return 1;
    }

    // Перетворюємо цілі числа на тип float перед виконанням ділення
    float res1 = 1.0f / static_cast<float>(a);
    float res2 = 1.0f / static_cast<float>(b);

    // Задана похибка порівняння (epsilon)
    const float epsilon = 0.000001f;

    // Порівнюємо два значення float через модуль різниці та epsilon
    if (fabs(res1 - res2) < epsilon) {
        cout << "Results are equal (by 0.000001 epsilon)" << endl;
    }
    else {
        cout << "Results are not equal (by 0.000001 epsilon)" << endl;
    }

    return 0; // Завершення програми
}
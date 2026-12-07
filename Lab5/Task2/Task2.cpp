#include <iostream> // Підключення бібліотеки для введення та виведення (cout)
#include <cmath>    // Підключення математичної бібліотеки (sqrt)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    const int n = 20;    // Верхня межа діапазону чисел від 1 до 20
    double sum = 0.0;    // Накопичувач суми квадратних коренів

    // Цикл for для обчислення суми коренів чисел від 1 до 20
    for (int i = 1; i <= n; i++) {
        sum += sqrt(static_cast<double>(i)); // Додаємо корінь квадратний із поточного числа i
    }

    // Обчислюємо середнє арифметичне коренів
    double average = sum / static_cast<double>(n);

    // Виводимо суму та середнє арифметичне
    cout << "Suma koreniv chisel vid 1 do 20: " << sum << endl;
    cout << "Serednie aryfmetychne koreniv: " << average << endl;

    return 0; // Успішне завершення програми
}
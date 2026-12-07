#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    double x, y; // Координати перевіряємої точки (x; y)

    // Зчитуємо координати точки з консолі
    cout << "Vvedit koordynaty tochky (x y): ";
    cin >> x >> y;

    bool isInside = false; // Логічна змінна: чи потрапляє точка в заштриховану область

    // Перевіряємо залежно від чверті координатної площини
    if (x >= 0.0 && y >= 0.0) {
        // 1-ша чверть: трикутник з межею x + y = 1
        isInside = (x + y <= 1.0);
    }
    else if (x < 0.0 && y >= 0.0) {
        // 2-га чверть: трикутник з межею y - x = 1 (пряма через (-1, 0) та (0, 1))
        isInside = (y - x <= 1.0);
    }
    else if (x >= 0.0 && y < 0.0) {
        // 4-та чверть: трикутник з межею x - y = 1 (пряма через (1, 0) та (0, -1))
        isInside = (x - y <= 1.0);
    }
    else {
        // 3-тя чверть (x < 0 та y < 0): область не заштрихована
        isInside = false;
    }

    // Виводимо результат перевірки
    if (isInside) {
        cout << "Tochka potrapliaie v zashtrykhovanu oblast." << endl;
    }
    else {
        cout << "Tochka NE potrapliaie v zashtrykhovanu oblast." << endl;
    }

    return 0; // Завершення програми
}
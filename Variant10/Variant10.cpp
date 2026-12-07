#include <iostream>
#include <cmath>

using namespace std;

int main() {
    //Задаємо число Пі (тригонометричні функції в <cmath> працюють у радіанах)
    const double PI = 3.14159265358979323846;

    //Вхідні параметри варіанту 10
    double a10 = 2.0;
    double b10 = 12.11;

    //Чисельник: 0.5 * (In(a) + In(b))
    double num10 = 0.5 * (log(a10) + log(b10));

    //Знаменник: кубічний корінь з cos((a + b)^2 + e^a) * (PI / 6)
    double den10 = cbrt(cos(pow(a10 + b10, 2) + exp(a10)) * (PI / 6.0));

    //Підсумкове значення функції y
    double y10 = num10 / den10;

    // Виводимо результат у консоль
    cout << "Variant 10: y = " << y10 << endl;
    return 0;
}
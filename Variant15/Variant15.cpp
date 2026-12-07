#include <iostream>
#include <cmath>

using namespace std;

int main() {
    //Вхідні параметри варіанту 15
    double a = 4.0;
    double b = 300.1;

    //Показник степеня: (1 + cos^2(a)) * (1 - cos(b)) + 0.711 * ln(a + b)
    double expVal = (1.0 + pow(cos(a), 2)) * (1.0 - cos(b)) + 0.711 * log(a + b);

    //Підсумкове значення функції y = 7.2 * (a + b)^expVal
    double y = 7.2 * pow(a + b, expVal);

    //Виводимо результат у консоль
    cout << "Variant 15: y = " << y << endl;
    return 0;
}
#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

// Структура Date з полями hours та minutes і значеннями за замовчуванням
struct Date {
    int hours = 0;   // Години
    int minutes = 0; // Хвилини
};

int main() {
    Date startTime;   // Початковий час (години та хвилини)
    int addMinutes;   // Кількість хвилин, яка минула

    // Зчитуємо початкові години, хвилини та кількість хвилин
    cout << "Vvedit pochatkovi hodyny (0..24): ";
    cin >> startTime.hours;

    cout << "Vvedit pochatkovi khvylyny (0..60): ";
    cin >> startTime.minutes;

    cout << "Vvedit kilkist khvylyn (ne vid'iemne chyslo): ";
    cin >> addMinutes;

    // Перевіряємо коректність вхідних значень (години <= 24, хвилини <= 60, хвилини що додаються >= 0)
    if (startTime.hours < 0 || startTime.hours > 24 ||
        startTime.minutes < 0 || startTime.minutes > 60 ||
        addMinutes < 0) {
        cout << "Pomylka: nekorektno vvedeni dani (hodyny 0..24, khvylyny 0..60, dodani khvylyny >= 0)." << endl;
        return 1;
    }

    // Обчислюємо загальну кількість хвилин від початкової години та переводимо у години і хвилини
    int totalMinutes = startTime.minutes + addMinutes;
    int extraHours = totalMinutes / 60;
    int finalMinutes = totalMinutes % 60;
    int finalHours = (startTime.hours + extraHours) % 24;

    // Додаткова перевірка коректності вихідних значень
    if (finalHours < 0 || finalHours > 24 || finalMinutes < 0 || finalMinutes > 60) {
        cout << "Pomylka: nekorektnyi vykhidnyi chas." << endl;
        return 1;
    }

    Date resultTime;
    resultTime.hours = finalHours;
    resultTime.minutes = finalMinutes;

    // Виводимо результат у форматі ГГ:ХХ
    cout << "Chas, yakyi proishov: " << resultTime.hours << ":" << resultTime.minutes << endl;

    return 0; // Успішне завершення програми
}
#include <iostream> // Підключення бібліотеки для введення та виведення (cin, cout)

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

// Структура Date з полями hours та minutes і значеннями за замовчуванням
struct Date {
    int hours = 0;   // Години
    int minutes = 0; // Хвилини
};

int main() {
    Date startTime; // Час початку події
    Date endTime;   // Час завершення події

    // Зчитуємо час початку події
    cout << "Vvedit chas pochatku podii (hodyny 0..24, khvylyny 0..60): ";
    cin >> startTime.hours >> startTime.minutes;

    // Зчитуємо час завершення події
    cout << "Vvedit chas zavershennia podii (hodyny 0..24, khvylyny 0..60): ";
    cin >> endTime.hours >> endTime.minutes;

    // Перевіряємо коректність вхідних значень (години <= 24, хвилини <= 60)
    if (startTime.hours < 0 || startTime.hours > 24 ||
        startTime.minutes < 0 || startTime.minutes > 60 ||
        endTime.hours < 0 || endTime.hours > 24 ||
        endTime.minutes < 0 || endTime.minutes > 60) {
        cout << "Pomylka: nekorektno vvedeni dani (hodyny 0..24, khvylyny 0..60)." << endl;
        return 1;
    }

    const int MINUTES_IN_DAY = 24 * 60;
    int startTotal = startTime.hours * 60 + startTime.minutes;
    int endTotal = endTime.hours * 60 + endTime.minutes;

    // Обчислюємо тривалість у хвилинах (з урахуванням переходу через північ)
    int diffMinutes = (endTotal - startTotal + MINUTES_IN_DAY) % MINUTES_IN_DAY;

    Date duration;
    duration.hours = diffMinutes / 60;
    duration.minutes = diffMinutes % 60;

    // Перевіряємо коректність вихідних значень
    if (duration.hours < 0 || duration.hours > 24 ||
        duration.minutes < 0 || duration.minutes > 60) {
        cout << "Pomylka: nekorektnyi vykhidnyi chas." << endl;
        return 1;
    }

    // Виводимо тривалість події у форматі ГГ:ХХ
    cout << "Tryvalist podii: " << duration.hours << ":" << duration.minutes << endl;

    return 0; // Успішне завершення програми
}

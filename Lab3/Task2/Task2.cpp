#include <iostream> // Підключення бібліотеки для введення та виведення даних (cin, cout)
#include <cctype>   // Підключення бібліотеки для функції toupper()

using namespace std; // Дозволяє використовувати стандартні імена без префікса std::

int main() {
    char cityLetter; // Змінна для збереження першої літери назви міста

    // Виводимо доступні 7 варіантів та зчитуємо символ з консолі
    cout << "Oberit pershu literu mista (K, L, O, D, H, V, Z): ";
    cin >> cityLetter;

    // Переводимо літеру у верхній регістр, щоб працювали і малі літери (наприклад, 'k' -> 'K')
    cityLetter = static_cast<char>(toupper(static_cast<unsigned char>(cityLetter)));

    // Виконуємо вибір одного з 7 варіантів через оператор switch
    switch (cityLetter) {
    case 'K':
        cout << "Misto: Kyiv | Naselennia: ~2 950 000 | Ploshcha: 839 km^2" << endl;
        break; // Вихід зі switch після знайденого варіанта
    case 'L':
        cout << "Misto: Lviv | Naselennia: ~717 000 | Ploshcha: 182 km^2" << endl;
        break;
    case 'O':
        cout << "Misto: Odesa | Naselennia: ~1 010 000 | Ploshcha: 162 km^2" << endl;
        break;
    case 'D':
        cout << "Misto: Dnipro | Naselennia: ~980 000 | Ploshcha: 405 km^2" << endl;
        break;
    case 'H':
        cout << "Misto: Kharkiv | Naselennia: ~1 420 000 | Ploshcha: 350 km^2" << endl;
        break;
    case 'V':
        cout << "Misto: Vinnytsia | Naselennia: ~370 000 | Ploshcha: 113 km^2" << endl;
        break;
    case 'Z':
        cout << "Misto: Zaporizhzhia | Naselennia: ~710 000 | Ploshcha: 241 km^2" << endl;
        break;
    default:
        // Гілка за замовчуванням спрацьовує, якщо літера не входить до 7 заданих варіантів
        cout << "Nevalidnyi variant. Oberit odnu z 7 liter: K, L, O, D, H, V, Z." << endl;
        break;
    }

    return 0; // Завершення програми з кодом успішного виконання
}
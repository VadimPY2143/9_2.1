#include <iostream>
#include "macros.h"
using namespace std;

// Директива для активації блоку обчислень
#define ENABLE_CALCULATION

int main() {
    // Налаштування виведення кирилиці
    setlocale(LC_ALL, "");

    double x, y, z;
    double w;

    cout << "Введіть значення x: ";
    cin >> x;
    cout << "Введіть значення y: ";
    cin >> y;
    cout << "Введіть значення z: ";
    cin >> z;

    // Умовна компіляція: код виконується тільки якщо визначено ENABLE_CALCULATION
#ifdef ENABLE_CALCULATION

    // Перевірка умови z > 10 через макрос
    if (CHECK_GT(z, 10)) {
        // w = max(x^3, (x+y)^2)
        double part1 = CALC_POW(x, 3);
        double part2 = CALC_POW(x + y, 2);

        w = CALC_MAX(part1, part2);

        cout << "Спрацювала умова z > 10" << endl;
    }
    // Перевірка умови z <= 10 через макрос
    else {
        // w = min(|x-z|, |x+z|)
        double part1 = CALC_ABS(x - z);
        double part2 = CALC_ABS(x + z);

        w = CALC_MIN(part1, part2);

        cout << "Спрацювала умова z <= 10" << endl;
    }

    // Виведення результату через макрос
    PRINT_RESULT("Результат w", w);

#else
    cout << "Обчислення вимкнено в коді." << endl;
#endif

    return 0;
}
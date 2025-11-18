#ifndef MACROS_H
#define MACROS_H

#include <cmath>

// 1. Макрос для максимуму
#define CALC_MAX(a, b) ((a) > (b) ? (a) : (b))

// 2. Макрос для мінімуму
#define CALC_MIN(a, b) ((a) < (b) ? (a) : (b))

// 3. Макрос для модуля
#define CALC_ABS(x) ((x) < 0 ? -(x) : (x))

// 4. Макрос піднесення до степеня (використовує функцію pow)
#define CALC_POW(base, exp) (pow((base), (exp)))

// 5. Макрос для визначення квадратного кореня
#define CALC_SQRT(x) (sqrt((x)))

// 6. Макроси для логічних виразів
#define CHECK_GT(a, b) ((a) > (b))      // Перевірка "Більше"
#define CHECK_LE(a, b) ((a) <= (b))     // Перевірка "Менше або дорівнює"

// 7. Макрос виведення результатів (використовує cout, який буде доступний в main)
#define PRINT_RESULT(text, val) cout << text << " = " << val << endl

#endif
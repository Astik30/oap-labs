// ЛР05. Табулювання функції однієї змінної
// Варіант 10: y = ln(x^2 + x)
#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    const double a = -2.0;   // початок відрізка
    const double b = 2.0;    // кінець відрізка
    const double h = 0.5;    // крок
    const int n = static_cast<int>(std::round((b - a) / h)); // 8

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "Variant 10: y = ln(x^2 + x)\n";
    std::cout << std::setw(3) << "i" << std::setw(10) << "x"
        << std::setw(12) << "y" << '\n';

    for (int i = 0; i <= n; ++i) {
        double x = a + i * h;
        double arg = x * x + x;          // аргумент логарифма
        std::cout << std::setw(3) << i << std::setw(10) << x;
        if (arg > 0.0) {                 // перевірка ОДЗ до обчислення
            std::cout << std::setw(12) << std::log(arg);
        }
        else {
            std::cout << std::setw(12) << "undefined";
        }
        std::cout << '\n';
    }
    return 0;
}
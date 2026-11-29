// ЛР5, варіант 9: таблиця значень y = sqrt(x^2 - 1) для x від -2 до 2 з кроком 0.5
// Область визначення: x^2 - 1 >= 0. Інакше виводиться "undefined".
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double a = -2.0;
    const double b = 2.0;
    const double h = 0.5;
    const int n = 8;  // i = 0..8, тобто 9 рядків; b = a + n * h

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "a = " << a << ", b = " << b << ", h = " << h << '\n';

    for (int i = 0; i <= n; ++i) {
        double x = a + i * h;
        double radicand = x * x - 1.0;

        std::cout << "x = " << std::setw(7) << x << "   y = ";
        if (radicand >= 0.0) {
            std::cout << std::sqrt(radicand) << '\n';
        }
        else {
            std::cout << "undefined\n";
        }
    }
    return 0;
}
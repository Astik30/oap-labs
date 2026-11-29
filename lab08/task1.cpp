// ЛР8, варіант 9: матриця значень z = sin(x) + cos(y), x і y від -1 до 1 з кроком 0.5
// Умова обчислення: усі x, y (область визначення — уся числова вісь),
// тому клітинок undefined у цій матриці немає.
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double start = -1.0;
    const double step = 0.5;
    const int count = 5;  // 5 значень: -1, -0.5, 0, 0.5, 1

    std::cout << std::fixed << std::setprecision(4);

    // заголовок: значення y зверху
    std::cout << std::setw(9) << "x \\ y";
    for (int j = 0; j < count; ++j) {
        double y = start + j * step;
        std::cout << std::setw(9) << y;
    }
    std::cout << '\n';

    // рядки відповідають x, стовпці — y
    for (int i = 0; i < count; ++i) {
        double x = start + i * step;
        std::cout << std::setw(9) << x;
        for (int j = 0; j < count; ++j) {
            double y = start + j * step;
            double z = std::sin(x) + std::cos(y);
            std::cout << std::setw(9) << z;
        }
        std::cout << '\n';
    }
    return 0;
}
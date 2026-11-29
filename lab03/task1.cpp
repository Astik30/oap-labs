// ЛР3, завдання 1: трикутник за трьома сторонами
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;
    std::cout << "Enter sides a b c: ";
    std::cin >> a >> b >> c;

    double p = (a + b + c) / 2.0;
    double area = std::sqrt(p * (p - a) * (p - b) * (p - c));
    double r = area / p;
    double R = a * b * c / (4.0 * area);
    double h = 2.0 * area / a;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "p = " << p << '\n';
    std::cout << "S = " << area << '\n';
    std::cout << "r = " << r << '\n';
    std::cout << "R = " << R << '\n';
    std::cout << "h = " << h << '\n';
    return 0;
}

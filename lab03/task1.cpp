#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double a, b, c;
    std::cout << "Enter sides a b c: ";
    std::cin >> a >> b >> c;

    double p = (a + b + c) / 2.0;
    double S = std::sqrt(p * (p - a) * (p - b) * (p - c));
    double r = S / p;
    double R = a * b * c / (4.0 * S);
    double h = 2.0 * S / a;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << std::setw(22) << std::left << "Semi-perimeter p" << std::right << std::setw(10) << p << '\n';
    std::cout << std::setw(22) << std::left << "Area S" << std::right << std::setw(10) << S << '\n';
    std::cout << std::setw(22) << std::left << "Inradius r" << std::right << std::setw(10) << r << '\n';
    std::cout << std::setw(22) << std::left << "Circumradius R" << std::right << std::setw(10) << R << '\n';
    std::cout << std::setw(22) << std::left << "Height to side a" << std::right << std::setw(10) << h << '\n';
    return 0;
}
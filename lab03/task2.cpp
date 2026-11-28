// Variant 9: s = (x*y - z) / (x^2 + 1) + lg(|x| + 1)
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double x, y, z;
    std::cout << "Enter x y z: ";
    std::cin >> x >> y >> z;

    double numerator = x * y - z;
    double denominator = x * x + 1.0;   // always >= 1
    double logPart = std::log10(std::fabs(x) + 1.0);  // argument always >= 1
    double s = numerator / denominator + logPart;

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << '\n';
    std::cout << "y = " << y << '\n';
    std::cout << "z = " << z << '\n';
    std::cout << "s = " << s << '\n';
    return 0;
}
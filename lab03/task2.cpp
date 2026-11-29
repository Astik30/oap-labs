// ЛР3, завдання 2, варіант 9: s = (x*y - z) / (x^2 + 1) + lg(|x| + 1)
// Обмеження: знаменник x^2 + 1 >= 1, тобто завжди відмінний від 0; аргумент логарифма |x| + 1 >= 1 > 0.
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double x = 0.0;
    double y = 0.0;
    double z = 0.0;
    std::cout << "Enter x y z: ";
    std::cin >> x >> y >> z;

    double fraction = (x * y - z) / (x * x + 1.0);
    double logPart = std::log10(std::fabs(x) + 1.0);
    double s = fraction + logPart;

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << '\n';
    std::cout << "y = " << y << '\n';
    std::cout << "z = " << z << '\n';
    std::cout << "s = " << s << '\n';
    return 0;
}

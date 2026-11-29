#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double a = -1.5;
    const double b = 1.5;
    double x = 0.0;

    std::cout << "Enter x: ";
    if (!(std::cin >> x)) {
        std::cout << "Error: x must be a number\n";
        return 1;
    }

    int branch = 0;
    double y = 0.0;

    if (x < a) {
        branch = 1;
        y = std::cos(2.0 * x);
    }
    else if (x <= b) {
        branch = 2;
        // знаменник 1 + x^2 >= 1, тому ділення на нуль неможливе
        y = x / (1.0 + x * x);
    }
    else {
        branch = 3;
        // область визначення: x^2 > 0 (x == 0 сюди не потрапляє, бо x > b)
        if (!(x * x > 0.0) || std::isinf(x * x)) {
            std::cout << "Error: x^2 is out of range for ln\n";
            return 1;
        }
        y = std::log(x * x);
    }

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << ", branch " << branch << ", y = " << y << '\n';
    return 0;
}
// ЛР4, завдання 1: розв'язати a*x^2 + b*x + c = 0 з усіма окремими випадками
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double eps = 1e-9;
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;

    std::cout << "Enter a b c: ";
    if (!(std::cin >> a >> b >> c)) {
        std::cout << "Error: please enter three numbers\n";
        return 1;
    }

    std::cout << std::fixed << std::setprecision(4);

    if (std::fabs(a) < eps) {
        if (std::fabs(b) < eps) {
            if (std::fabs(c) < eps) {
                std::cout << "Any x is a solution\n";
            }
            else {
                std::cout << "No roots\n";
            }
        }
        else {
            // "+ 0.0" прибирає від'ємний нуль, щоб не вивести -0.0000
            double x = -c / b + 0.0;
            std::cout << "Linear equation, x = " << x << '\n';
        }
    }
    else {
        double d = b * b - 4.0 * a * c;
        if (d < -eps) {
            std::cout << "No real roots (D < 0)\n";
        }
        else if (std::fabs(d) <= eps) {
            double x = -b / (2.0 * a) + 0.0;
            std::cout << "One root: x = " << x << '\n';
        }
        else {
            double sqrtD = std::sqrt(d);
            double x1 = (-b - sqrtD) / (2.0 * a) + 0.0;
            double x2 = (-b + sqrtD) / (2.0 * a) + 0.0;
            if (x1 > x2) {
                double tmp = x1;
                x1 = x2;
                x2 = tmp;
            }
            std::cout << "Two roots: x1 = " << x1 << ", x2 = " << x2 << '\n';
        }
    }
    return 0;
}
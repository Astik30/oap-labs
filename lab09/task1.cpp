#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double kX = 0.4;
    const double kEps = 1e-6;
    const int kMaxTerms = 1000;

    int n = 1;
    double term = kX;
    double sum = term;
    int terms = 1;
    double bound = 0.0;

    std::cout << std::setprecision(12);

    while (true) {
        double nextTerm = term * kX * n / (n + 1.0);
        bound = std::fabs(nextTerm) / (1.0 - std::fabs(kX));

        if (bound <= kEps) {
            break;  // залишок достатньо малий, nextTerm не додаємо
        }
        if (terms == kMaxTerms) {
            std::cout << "Not converged: term limit\n";
            return 2;
        }

        sum += nextTerm;
        term = nextTerm;
        ++terms;
        ++n;
    }

    std::cout << "Sum = " << sum << '\n';
    std::cout << "Terms = " << terms << '\n';
    std::cout << "Bound = " << bound << '\n';
    return 0;
}
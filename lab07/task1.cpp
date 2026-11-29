// ЛР07, варіант 9: сума S, t_i = (2*i + 3) / (i + 0), i = 1..n
#include <iomanip>
#include <iostream>

int main() {
    const int kA = 2;
    const int kB = 3;
    const int kC = 0;

    int n;
    if (!(std::cin >> n) || n < 1 || n > 20) {
        std::cout << "Error:" << std::endl;
        return 1;
    }

    double sum = 0.0;
    for (int i = 1; i <= n; ++i) {
        double term = static_cast<double>(kA * i + kB) / (i + kC);
        sum += term;
    }

    std::cout << std::fixed << std::setprecision(6) << sum << std::endl;
    return 0;
}
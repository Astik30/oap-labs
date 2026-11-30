#include <iomanip>
#include <iostream>
#include <vector>

int main() {
    constexpr int kMaxSize = 100;
    constexpr int kMinTemp = -100;
    constexpr int kMaxTemp = 100;
    constexpr int kStop = 999;

    std::vector<int> temps;

    std::cerr << "Enter temperatures (999 or EOF to finish):\n";

    while (true) {
        std::cin >> std::ws;  // пропустити пробіли й нові рядки
        if (std::cin.eof()) {
            break;  // кінець вводу (EOF)
        }

        int t = 0;
        if (!(std::cin >> t)) {
            std::cout << "Error: token is not an integer\n";
            return 1;
        }
        if (t == kStop) {
            break;  // 999 не входить до даних, далі нічого не читаємо
        }
        if (t < kMinTemp || t > kMaxTemp) {
            std::cout << "Error: temperature out of range -100..100\n";
            return 1;
        }
        // місткість перевіряємо до запису показу
        if (static_cast<int>(temps.size()) == kMaxSize) {
            std::cout << "Error: more than " << kMaxSize << " readings\n";
            return 1;
        }
        temps.push_back(t);
    }

    int n = static_cast<int>(temps.size());
    if (n == 0) {
        std::cout << "No data\n";
        return 0;
    }

    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += temps[i];
    }
    double avg = static_cast<double>(sum) / n;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "avg = " << avg << ", deviations:";
    for (int i = 0; i < n; ++i) {
        std::cout << ' ' << temps[i] - avg;
    }
    std::cout << '\n';
    return 0;
}
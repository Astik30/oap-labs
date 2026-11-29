#include <iostream>

int main() {
    constexpr int L = 20;  // варіант 9
    constexpr int H = 40;

    int n;
    if (!(std::cin >> n) || n < 1 || n > 30) {
        std::cerr << "Error: invalid n\n";
        return 1;
    }

    int below = 0, inside = 0, above = 0;

    for (int i = 0; i < n; ++i) {
        int t;
        if (!(std::cin >> t) || t < -100 || t > 100) {
            std::cerr << "Error: invalid temperature\n";
            return 1;
        }
        if (t < L) {
            ++below;
        }
        else if (t <= H) {
            ++inside;
        }
        else {
            ++above;
        }
    }

    std::cout << "below = " << below
        << ", inside = " << inside
        << ", above = " << above << '\n';
    return 0;
}
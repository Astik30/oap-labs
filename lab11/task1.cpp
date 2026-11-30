#include <iostream>

int main() {
    constexpr int kCapacity = 11;   // журнал (запас на вставку)
    constexpr int kScaleSize = 12;  // шкала
    constexpr int kMaxN = 10;
    constexpr int kLimit = 100;

    int temps[kCapacity] = {};
    int selected[kCapacity] = {};
    int scale[kScaleSize] = {};
    int n = 0;
    int key = 0;

    std::cerr << "Enter n, n temperatures, key K:\n";

    // ---- ввід і перевірка ----
    if (!(std::cin >> n)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (n < 0 || n > kMaxN) {
        std::cout << "Error: n out of range 0..10\n";
        return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> temps[i])) {
            std::cout << "Error: invalid input\n";
            return 1;
        }
        if (temps[i] < -kLimit || temps[i] > kLimit) {
            std::cout << "Error: temperature out of range -100..100\n";
            return 1;
        }
    }
    if (!(std::cin >> key)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (key < -kLimit || key > kLimit) {
        std::cout << "Error: key out of range -100..100\n";
        return 1;
    }

    // ---- 1. новий масив selected: t != 0 ----
    int k = 0;
    for (int i = 0; i < n; ++i) {
        if (temps[i] != 0) {
            selected[k] = temps[i];
            ++k;
        }
    }
    std::cout << "selected (" << k << "):";
    for (int i = 0; i < k; ++i) {
        std::cout << ' ' << selected[i];
    }
    std::cout << '\n';

    // ---- 2. ущільнення на місці: видалити всі t > 10 ----
    int write = 0;
    for (int read = 0; read < n; ++read) {
        if (temps[read] <= 10) {
            temps[write] = temps[read];
            ++write;
        }
    }
    n = write;
    std::cout << "changed (" << n << "):";
    for (int i = 0; i < n; ++i) {
        std::cout << ' ' << temps[i];
    }
    std::cout << '\n';

    // ---- 3. лінійний пошук першого входження K ----
    int linearIndex = -1;
    int comparisons = 0;
    for (int i = 0; i < n; ++i) {
        ++comparisons;
        if (temps[i] == key) {
            linearIndex = i;
            break;
        }
    }
    std::cout << "linear: index " << linearIndex << ", comparisons " << comparisons << '\n';

    // ---- 4. шкала scale[i] = 3 * i + 2 і перевірка зростання ----
    for (int i = 0; i < kScaleSize; ++i) {
        scale[i] = 3 * i + 2;
    }
    for (int i = 0; i + 1 < kScaleSize; ++i) {
        if (scale[i] >= scale[i + 1]) {
            std::cout << "Error: scale is not increasing\n";
            return 2;
        }
    }
    std::cout << "scale:";
    for (int i = 0; i < kScaleSize; ++i) {
        std::cout << ' ' << scale[i];
    }
    std::cout << '\n';

    // ---- 5. бінарний пошук K у шкалі ----
    int low = 0;
    int high = kScaleSize - 1;
    int binaryIndex = -1;
    int steps = 0;
    while (low <= high) {
        int mid = (low + high) / 2;
        ++steps;
        if (scale[mid] == key) {
            binaryIndex = mid;
            break;
        }
        else if (scale[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    std::cout << "binary: index " << binaryIndex << ", steps " << steps << '\n';
    return 0;
}
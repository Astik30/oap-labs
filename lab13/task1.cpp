#include <iomanip>
#include <iostream>

int main() {
    constexpr int kMaxRows = 31;
    constexpr int kMaxCols = 24;
    constexpr int kLimit = 100;

    int rows = 0;
    int cols = 0;
    if (!(std::cin >> rows >> cols)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (rows < 1 || rows > kMaxRows || cols < 1 || cols > kMaxCols) {
        std::cout << "Error: R must be in 1..31 and C in 1..24\n";
        return 1;
    }

    int* a = new int[rows * cols];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> a[i * cols + j])) {
                std::cout << "Error: invalid input\n";
                delete[] a;
                return 1;
            }
            if (a[i * cols + j] < -kLimit || a[i * cols + j] > kLimit) {
                std::cout << "Error: temperature out of range -100..100\n";
                delete[] a;
                return 1;
            }
        }
    }

    int bRows = rows;
    int bCols = cols;
    int* b = new int[bRows * bCols];
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            b[i * bCols + j] = a[(rows - 1 - i) * cols + j];
        }
    }
    std::cout << "B (" << bRows << " x " << bCols << "):\n";
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            std::cout << std::setw(6) << b[i * bCols + j];
        }
        std::cout << '\n';
    }

    int* keep = new int[rows];
    int k = 0;
    for (int i = 0; i < rows; ++i) {
        int sum = 0;
        for (int j = 0; j < cols; ++j) {
            sum += a[i * cols + j];
        }
        keep[i] = (sum < 0) ? 1 : 0;
        k += keep[i];
    }
    int* s = nullptr;
    if (k > 0) {
        s = new int[k * cols];
    }
    int w = 0;
    for (int i = 0; i < rows; ++i) {
        if (keep[i] == 1) {
            for (int j = 0; j < cols; ++j) {
                s[w * cols + j] = a[i * cols + j];
            }
            ++w;
        }
    }
    std::cout << "S (" << k << " x " << cols << "):\n";
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(6) << s[i * cols + j];
        }
        std::cout << '\n';
    }

    delete[] s;
    delete[] keep;
    delete[] b;
    delete[] a;
    return 0;
}
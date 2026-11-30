#include <iomanip>
#include <iostream>


int main() {
    constexpr int kMaxSize = 6;
    constexpr int kLimit = 100;

    int rows = 0;
    int cols = 0;
    if (!(std::cin >> rows >> cols)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (rows < 1 || rows > kMaxSize || cols < 1 || cols > kMaxSize) {
        std::cout << "Error: rows and cols must be in 1..6\n";
        return 1;
    }

    int m[kMaxSize][kMaxSize] = {};
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> m[i][j])) {
                std::cout << "Error: invalid input\n";
                return 1;
            }
            if (m[i][j] < -kLimit || m[i][j] > kLimit) {
                std::cout << "Error: temperature out of range -100..100\n";
                return 1;
            }
        }
    }
    int key = 0;
    if (!(std::cin >> key)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }
    if (key < -kLimit || key > kLimit) {
        std::cout << "Error: key out of range -100..100\n";
        return 1;
    }

    // ---- 1. таблиця: рядки з мінімумом, внизу суми стовпців ----
    std::cout << "matrix " << rows << " x " << cols << ":\n";
    for (int i = 0; i < rows; ++i) {
        int rowMin = m[i][0];
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << m[i][j];
            if (m[i][j] < rowMin) {
                rowMin = m[i][j];
            }
        }
        std::cout << " | " << rowMin << '\n';
    }
    for (int j = 0; j < cols; ++j) {
        std::cout << "-----";
    }
    std::cout << '\n';
    for (int j = 0; j < cols; ++j) {
        int colSum = 0;
        for (int i = 0; i < rows; ++i) {
            colSum += m[i][j];
        }
        std::cout << std::setw(5) << colSum;
    }
    std::cout << '\n';

    // ---- 2. пошук C1: перше входження, обхід стовпцями ----
    bool isFound = false;
    int foundI = -1;
    int foundJ = -1;
    int comparisons = 0;
    for (int j = 0; j < cols && !isFound; ++j) {
        for (int i = 0; i < rows && !isFound; ++i) {
            ++comparisons;
            if (m[i][j] == key) {
                isFound = true;
                foundI = i;
                foundJ = j;
            }
        }
    }
    if (isFound) {
        std::cout << "key " << key << ": [" << foundI << "][" << foundJ
            << "], comparisons " << comparisons << '\n';
    }
    else {
        std::cout << "key " << key << ": not found, comparisons " << comparisons << '\n';
    }

    // ---- 3. квадратна матриця: діагональ і транспонування ----
    if (rows != cols) {
        std::cout << "not square: diagonals and transpose skipped\n";
        return 0;
    }
    int diagMin = m[0][0];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (i == j && m[i][j] < diagMin) {
                diagMin = m[i][j];
            }
        }
    }
    std::cout << "main diagonal min = " << diagMin << '\n';

    int swaps = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (j > i) {
                int tmp = m[i][j];
                m[i][j] = m[j][i];
                m[j][i] = tmp;
                ++swaps;
            }
        }
    }
    std::cout << "transposed, swaps " << swaps << ":\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << m[i][j];
        }
        std::cout << '\n';
    }
    return 0;
}
#include <iostream>

int main() {
    int code = 0;

    std::cout << "Enter size code (1-6): ";
    if (!(std::cin >> code)) {
        std::cout << "Error: size code must be an integer\n";
        return 1;
    }

    switch (code) {
    case 1:
        std::cout << "XS: 80-87 cm\n";
        break;
    case 2:
        std::cout << "S: 88-95 cm\n";
        break;
    case 3:
        std::cout << "M: 96-100 cm\n";
        break;
    case 4:
        std::cout << "L: 101-108 cm\n";
        break;
    case 5:
        std::cout << "XL: 109-116 cm\n";
        break;
    case 6:
        std::cout << "XXL: 117-124 cm\n";
        break;
    default:
        std::cout << "Error: invalid size code " << code << " (expected 1-6)\n";
        return 1;
    }
    return 0;
}
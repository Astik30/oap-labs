#include <iomanip>
#include <iostream>

int main() {
    double length = 0.0;
    double width = 0.0;
    double height = 0.0;
    double openings = 0.0;
    double pricePerM2 = 0.0;
    std::cout << "Enter length width height (m), openings area (m2), price per m2: ";
    std::cin >> length >> width >> height >> openings >> pricePerM2;

    double wallArea = 2.0 * (length + width) * height - openings;
    double cost = wallArea * pricePerM2;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << wallArea << " m2, " << cost << " UAH\n";
    return 0;
}
// Variant 9: distance (km) and speed (km/h) -> travel time in whole hours and minutes
#include <iostream>

int main() {
    double distance, speed;
    std::cout << "Enter distance (km) and speed (km/h): ";
    std::cin >> distance >> speed;   // speed is assumed to be > 0

    int totalMinutes = static_cast<int>(distance / speed * 60.0);
    int hours = totalMinutes / 60;
    int minutes = totalMinutes % 60;

    std::cout << hours << " h " << minutes << " min\n";
    return 0;
}
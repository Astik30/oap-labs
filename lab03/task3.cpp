// ЛР3, завдання 3, варіант 9: час у дорозі за відстанню і швидкістю
#include <iostream>

int main() {
    double distance = 0.0;
    double speed = 0.0;
    std::cout << "Enter distance (km) and speed (km/h): ";
    std::cin >> distance >> speed;

    int totalMinutes = static_cast<int>(distance * 60.0 / speed);
    int hours = totalMinutes / 60;
    int minutes = totalMinutes % 60;

    std::cout << hours << " h " << minutes << " min\n";
    return 0;
}

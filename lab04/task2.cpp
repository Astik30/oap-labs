#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
	double x = 0.0;
	double y = 0.0;
	double z = 0.0;
	std::cout << "Enter x y z: ";
	std::cin >> x >> y >> z;

	double root = std::sqrt(x * x * y * y);
	double logPart = z * std::log(x + y);
	double s = root - logPart;

	std::cout << std::fixed << std::setprecision(4);
	std::cout << "x = " << x << '\n';
	std::cout << "y = " << y << '\n';
	std::cout << "z = " << z << '\n';
	std::cout << "s = " << s << '\n';
	return 0;
}
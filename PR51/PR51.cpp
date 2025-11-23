#include <iostream>
#include <cmath>

double h(double x, double y) {
    return (x * y) / (1 + x * x * y * y);
}

int main() {
    double s, t;
    std::cout << "Enter s: ";
    std::cin >> s;
    std::cout << "Enter t: ";
    std::cin >> t;

    double numerator = h(s * s, t * t) + std::pow(h(s + t, 1), 2);
    double denominator = 1 + std::pow(h(s * t, 2), 2);

    double result = numerator / denominator;

    std::cout << "Result: " << result << std::endl;

    return 0;
}

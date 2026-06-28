#include <iostream>

int main() {
    double current;

    std::cout << "Enter current reading (A): ";
    std::cin >> current;

    while (current <= 10.0) {
        std::cout << "Safe current reading: " << current << " A" << std::endl;
        std::cout << "Enter next current reading (A): ";
        std::cin >> current;
    }

    std::cout << "Overcurrent detected. Monitoring stopped." << std::endl;
    return 0;
}


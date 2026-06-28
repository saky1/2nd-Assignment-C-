#include <iostream>

int main() {
    double totalVoltage = 0.0;
    double reading;

    for (int i = 1; i <= 10; ++i) {
        std::cout << "Enter voltage reading " << i << " (V): ";
        std::cin >> reading;
        totalVoltage += reading;
    }

    double averageVoltage = totalVoltage / 10.0;
    std::cout << "Average Voltage = " << averageVoltage << " V" << std::endl;
    return 0;
}


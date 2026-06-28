#include <iostream>

int main() {
    double batteryVoltage;

    std::cout << "Enter battery voltage reading (V): ";
    std::cin >> batteryVoltage;

    while (batteryVoltage >= 12.0) {
        std::cout << "Battery voltage normal: " << batteryVoltage << " V" << std::endl;
        std::cout << "Enter next battery voltage reading (V): ";
        std::cin >> batteryVoltage;
    }

    std::cout << "Battery voltage low. Recharge required." << std::endl;
    return 0;
}


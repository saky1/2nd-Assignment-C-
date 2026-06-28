#include <iostream>

int main() {
    double voltage;

    // Accept voltage input from the user
    std::cout << "Enter the voltage reading (V): ";
    if (!(std::cin >> voltage)) {
        std::cout << "Invalid input. Please enter a numerical value." << std::endl;
        return 1;
    }

    // Classify the voltage using if...else if...else statements
    if (voltage < 0.0) {
        std::cout << "Classification: Invalid voltage reading" << std::endl;
    } else if (voltage <= 50.0) {
        std::cout << "Classification: Low voltage (" << voltage << " V)" << std::endl;
    } else if (voltage <= 240.0) {
        std::cout << "Classification: Normal voltage (" << voltage << " V)" << std::endl;
    } else if (voltage <= 415.0) {
        std::cout << "Classification: High voltage (" << voltage << " V)" << std::endl;
    } else {
        std::cout << "Classification: Dangerous voltage (" << voltage << " V)" << std::endl;
    }

    return 0;
}

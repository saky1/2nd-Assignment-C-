#include <iostream>

int main() {
    int choice;
    std::cout << "--- Calculation Menu ---" << std::endl;
    std::cout << "1. Calculate DC Power\n2. Calculate Resistance using Ohm's Law\n3. Calculate Energy Consumption" << std::endl;
    std::cout << "Enter choice (1-3): ";
    std::cin >> choice;

    double voltage, current, power, time, resistance, energy;

    switch (choice) {
        case 1:
            std::cout << "Enter Voltage (V): "; std::cin >> voltage;
            std::cout << "Enter Current (A): "; std::cin >> current;
            power = voltage * current;
            std::cout << "Power = " << power << " W" << std::endl;
            break;
        case 2:
            std::cout << "Enter Voltage (V): "; std::cin >> voltage;
            std::cout << "Enter Current (A): "; std::cin >> current;
            if (current != 0) {
                resistance = voltage / current;
                std::cout << "Resistance = " << resistance << " Ohms" << std::endl;
            } else {
                std::cout << "Error: Current cannot be zero." << std::endl;
            }
            break;
        case 3:
            std::cout << "Enter Power (W): "; std::cin >> power;
            std::cout << "Enter Time (hours): "; std::cin >> time;
            energy = power * time;
            std::cout << "Energy Consumption = " << energy << " Wh" << std::endl;
            break;
        default:
            std::cout << "Invalid choice selected." << std::endl;
    }
    return 0;
}


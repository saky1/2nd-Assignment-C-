#include <iostream>

int main() {
    int choice;
    double voltage, current, power, time, resistance, energy;

    do {
        std::cout << "\n--- Menu-Driven Electrical Calculator ---" << std::endl;
        std::cout << "1. Calculate Power\n2. Calculate Resistance\n3. Calculate Energy\n4. Exit" << std::endl;
        std::cout << "Enter your choice (1-4): ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter Voltage (V): "; std::cin >> voltage;
                std::cout << "Enter Current (A): "; std::cin >> current;
                power = voltage * current;
                std::cout << "Calculated Power = " << power << " W" << std::endl;
                break;
            case 2:
                std::cout << "Enter Voltage (V): "; std::cin >> voltage;
                std::cout << "Enter Current (A): "; std::cin >> current;
                if (current != 0) {
                    resistance = voltage / current;
                    std::cout << "Calculated Resistance = " << resistance << " Ohms" << std::endl;
                } else {
                    std::cout << "Error: Division by zero current!" << std::endl;
                }
                break;
            case 3:
                std::cout << "Enter Power (W): "; std::cin >> power;
                std::cout << "Enter Time (hours): "; std::cin >> time;
                energy = power * time;
                std::cout << "Calculated Energy = " << energy << " Wh" << std::endl;
                break;
            case 4:
                std::cout << "Exiting calculator tool..." << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Please select valid options." << std::endl;
        }
    } while (choice != 4);

    return 0;
}


#include <iostream>

int main() {
    int choice;

    std::cout << "--- Electrical Component Menu ---" << std::endl;
    std::cout << "1. Resistor\n2. Capacitor\n3. Diode\n4. Transistor\n5. LED" << std::endl;
    std::cout << "Enter your choice (1-5): ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "Resistor: Used to limit current in a circuit." << std::endl;
            break;
        case 2:
            std::cout << "Capacitor: Used to store electric charge and electrical energy." << std::endl;
            break;
        case 3:
            std::cout << "Diode: Allows current to flow in only one direction." << std::endl;
            break;
        case 4:
            std::cout << "Transistor: Used to amplify or switch electrical signals and power." << std::endl;
            break;
        case 5:
            std::cout << "LED: Emits light when an electric current passes through it." << std::endl;
            break;
        default:
            std::cout << "Invalid selection" << std::endl;
    }

    return 0;
}


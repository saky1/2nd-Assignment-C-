#include <iostream>

int main() {
    double totalResistance = 0.0;
    double currentResistor;

    for (int i = 1; i <= 5; ++i) {
        std::cout << "Enter the value for resistor " << i << " (Ohms): ";
        std::cin >> currentResistor;
        totalResistance += currentResistor;
    }

    std::cout << "Total Resistance = " << totalResistance << " Ohms" << std::endl;
    return 0;
}


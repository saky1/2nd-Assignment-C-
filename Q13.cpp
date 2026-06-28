#include <iostream>

int main() {
    double voltage;

    for (int i = 1; i <= 10; ++i) {
        std::cout << "Enter battery voltage reading " << i << " (V): ";
        std::cin >> voltage;

        if (voltage < 10.5) {
            std::cout << "Low battery detected. Test stopped." << std::endl;
            break;
        }
        
        std::cout << "Battery voltage normal." << std::endl;
    }

    return 0;
}


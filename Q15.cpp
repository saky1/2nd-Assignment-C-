#include <iostream>

int main() {
    double totalLoad = 0.0;
    double currentRating;

    while (totalLoad <= 3000.0) {
        std::cout << "Enter appliance power rating (W): ";
        std::cin >> currentRating;
        totalLoad += currentRating;
    }

    std::cout << "Load limit exceeded. Do not add more appliances." << std::endl;
    std::cout << "Final Total Load = " << totalLoad << " W" << std::endl;

    return 0;
}


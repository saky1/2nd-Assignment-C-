#include <iostream>

int main() {
    double ratedCurrent, measuredCurrent;

    std::cout << "Enter the rated current of the circuit breaker (A): ";
    std::cin >> ratedCurrent;
    std::cout << "Enter the measured current in the circuit (A): ";
    std::cin >> measuredCurrent;

    if (measuredCurrent > ratedCurrent) {
        std::cout << "Output: Overload detected. Circuit breaker should trip." << std::endl;
    } else {
        std::cout << "Output: Current is within safe limit." << std::endl;
    }

    return 0;
}


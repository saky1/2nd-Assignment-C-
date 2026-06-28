#include <iostream>

int main() {
    int safeCount = 0;
    int unsafeCount = 0;
    double currentReading;

    for (int i = 1; i <= 8; ++i) {
        std::cout << "Enter current reading " << i << " (A): ";
        std::cin >> currentReading;

        if (currentReading <= 10.0) {
            safeCount++;
        } else {
            unsafeCount++;
        }
    }

    std::cout << "Number of safe readings: " << safeCount << std::endl;
    std::cout << "Number of unsafe readings: " << unsafeCount << std::endl;
    return 0;
}


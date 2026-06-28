#include <iostream>

int main() {
    double temperature;
    double totalTemperature = 0.0;
    int validCount = 0;

    for (int i = 1; i <= 10; ++i) {
        std::cout << "Enter temperature reading " << i << " (°C): ";
        std::cin >> temperature;

        if (temperature < 0.0) {
            std::cout << "Invalid reading skipped." << std::endl;
            continue;
        }

        totalTemperature += temperature;
        validCount++;
    }

    if (validCount > 0) {
        double averageTemp = totalTemperature / validCount;
        std::cout << "Average of valid temperature readings = " << averageTemp << " °C" << std::endl;
    } else {
        std::cout << "No valid readings were entered to compute average." << std::endl;
    }

    return 0;
}


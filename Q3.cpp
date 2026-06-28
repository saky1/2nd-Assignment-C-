#include <iostream>

int main() {
    double gpa;

    std::cout << "Enter student's GPA: ";
    std::cin >> gpa;

    if (gpa >= 3.5) {
        std::cout << "Output: Eligible for engineering scholarship." << std::endl;
    } else {
        std::cout << "Output: Not eligible for engineering scholarship." << std::endl;
    }

    return 0;
}


#include <iostream>

int main() {
    int password;

    std::cout << "Enter password to access control panel: ";
    std::cin >> password;

    while (password != 2080) {
        std::cout << "Incorrect password. Try again: ";
        std::cin >> password;
    }

    std::cout << "Access granted to control panel." << std::endl;
    return 0;
}


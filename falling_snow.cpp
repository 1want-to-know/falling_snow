#include <iostream>

int main() {
    std::cout << "\33[2J"; // Clear the screen
    std::cout << "\33[5;10H*" << std::endl;
    // Additional code for the falling snow simulation would go here.
    return 0;
}
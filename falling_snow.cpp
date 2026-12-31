#include <iostream>
#include <random>

int main() {
    int width = 80; // Width of the console
    std::cout << "\033[2J"; // Clear the console
    srand(time(0)); // Seed the random number generator 
    for (int i = 0; i < 3; ++i) {
        int x = rand() % width; // Random x position
        std::cout << "\33[2;" << x << "H*" << std::endl; // Move cursor and print snowflake
    }
    return 0;
}
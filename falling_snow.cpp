#include <iostream>
#include <random>
#include <string>
#include <vector>

void move_down(int x, int& y) {
    std::cout << "\033[" << y << ";" << x << "H ";
    y++;
    std::cout << "\033[" << y << ";" << x << "H*";
}

int main() {
    std::vector<std::string> snow_coords; 
    int width = 80; // Width of the console
    int height = 25;
    std::cout << "\033[2J"; // Clear the console
    srand(time(0)); // Seed the random number generator 
    for (int i = 0; i < 1; ++i) {
        int x = rand() % width; // Random x position
        int y = 0;
        // snow_coords.push_back("\033[" << 
        std::cout << "\033[2;" << x << "H*" << std::endl; // Move cursor and print snowflake
        std::cout << x << "; " << y << std::endl;
        move_down(x, y);
    }
    return 0;
}


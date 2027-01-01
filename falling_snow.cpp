#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <chrono>

using namespace std::chrono_literals;

void move_down(int x, int& y) {
    std::cout << "\033[" << y << ";" << x << "H " << std::endl;
    y += 1;
    std::cout << "\033[" << y << ";" << x << "H*" << std::endl;
}

int main() {
    std::vector<std::string> snow_coords;
    int width = 80; // Width of the console
    int height = 25;
    std::cout << "\033[2J"; // Clear the console
    srand(time(0)); // Seed the random number generator
    for (int i = 0; i < 19; ++i) {
        int x = rand() % width; // Random x position
        int y = 2;
        std::cout << "\033[" << y << ";" << x << "H*" << std::endl; // Move cursor and print snowflake
        std::this_thread::sleep_for(0.5s);
        move_down(x, y);
    }
    return 0;
}

#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <chrono>

using namespace std::chrono_literals;

struct Display{
    int width = 80;
    int height = 25;
};
Display display;

struct Snowflake{
    int x = 0;
    int y = 0;
};
Snowflake snowflake;


void create_snow(std::vector<Snowflake>& snow) {
    for (int i = 0; i < 2; i++) {
        int place_snowflake = rand() % display.width + 1;
        std::cout << "\033[1;" << place_snowflake << "H*" << std::flush;
        snow.push_back({place_snowflake, 1});
    }
}

void move_down(std::vector<Snowflake>& snow) {
    for (auto& flake : snow) {
        if (flake.y < display.height) {
            std::cout << "\033[" << flake.y << ";" << flake.x << "H " << std::flush;
            flake.y += 1;
            std::cout << "\033[" << flake.y << ";" << flake.x << "H*" << std::flush;
        }
        else {
            std::cout << "\033[" << flake.y << ";" << flake.x << "H " << std::flush;
        }
    }
}

int main() {
    std::cout << "\033[2J"; // Clear the console
    std::vector<Snowflake> snow;
    srand(time(0));
    while (true) {
        create_snow(snow);
        std::this_thread::sleep_for(0.5s);
        move_down(snow);
    }
    return 0;
}

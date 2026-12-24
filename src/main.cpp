#include <iostream>
#include <chrono>
#include <thread>

#include "grid.hpp"

int main() {
    Grid grid(5,5);

    grid.setCell(2, 1, true);
    grid.setCell(2, 2, true);
    grid.setCell(2, 3, true);


    while (true) {
        std::cout << "\033[2J\033[H";
        grid.print();
        std::cout << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
        grid.advance();
    }



    return 0;
}

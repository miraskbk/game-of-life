#include <iostream>
#include <chrono>
#include <thread>
#include <random>

#include "grid.hpp"

int main() {
    Grid grid(60, 30); // 60 wide, 30 tall

    std::mt19937 gen(std::random_device{}());
    std::bernoulli_distribution coin(0.3);

    for (std::size_t r = 0; r < 30; ++r) {
        for (std::size_t c = 0; c < 60; ++c) {
            grid.setCell(r, c, coin(gen));
        }
    }


    while (true) {
        std::cout << "\033[2J\033[H";
        grid.print();
        std::cout << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        grid.advance();
    }
}

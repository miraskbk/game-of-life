#include <iostream>
#include <chrono>
#include <thread>
#include <random>

#include "grid.hpp"
#include "raylib.h"

int main() {
    InitWindow(900, 450, "Game of Life");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;


    Grid grid(60, 30);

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

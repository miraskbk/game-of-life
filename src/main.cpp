#include <random>

#include "grid.hpp"
#include "raylib.h"

int main() {
    Grid grid(60, 30);

    std::mt19937 gen(std::random_device{}());
    std::bernoulli_distribution coin(0.3);

    for (std::size_t r = 0; r < 30; ++r) {
        for (std::size_t c = 0; c < 60; ++c) {
            grid.setCell(r, c, coin(gen));
        }
    }


    InitWindow(900, 450, "Game of Life");
    SetTargetFPS(60);

    bool paused = false;

    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_SPACE)) {
            paused = !paused;
        }
        BeginDrawing();
        ClearBackground(BLACK);

        for (std::size_t r = 0; r < 30; ++r) {
            for (std::size_t c = 0; c < 60; ++c) {
                if (grid.isAlive(r, c)) {
                    int x = static_cast<int>(c) * 15;
                    int y = static_cast<int>(r) * 15;
                    DrawRectangle(x, y, 15, 15, GREEN);
                }
            }
        }

        EndDrawing();

        if (!paused) {
            grid.advance();
        }
    }

    CloseWindow();
    return 0;
}

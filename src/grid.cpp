#include "grid.hpp"

#include <iostream>

Grid::Grid(std::size_t width, std::size_t height)
    : width(width), height(height), cells(width * height, 0) {
}


std::size_t Grid::pos(std::size_t row, std::size_t col) const {
    return row * width + col;
}

bool Grid::isAlive(std::size_t row, std::size_t col) const {
    std::uint8_t cell = cells.at(pos(row, col));

    if (cell == 0) {
        return false;
    }
    return true;
}

void Grid::setCell(std::size_t row, std::size_t col, bool life) {
    cells.at(pos(row, col)) = life ? 1 : 0;
}


void Grid::print() const {
    for (std::size_t row = 0; row < height; row++) {
        for (std::size_t col = 0; col < width; col++) {
            std::cout << (isAlive(row, col) ? '#' : '.');
        }
        std::cout << std::endl;
    }
}


int Grid::countNbrs(std::size_t row, std::size_t col) const {
    int count = 0;

    for (int dr = -1; dr <= 1; ++dr) {
        for (int dc = -1; dc <= 1; ++dc) {
            if (dr == 0 && dc == 0) continue;

            int h = static_cast<int>(height);
            int w = static_cast<int>(width);

            int nr = (static_cast<int>(row) + dr + h) % h;
            int nc = (static_cast<int>(col) + dc + w) % w;

            if (nr < 0 || nr >= static_cast<int>(height)) continue;
            if (nc < 0 || nc >= static_cast<int>(width)) continue;

            if (isAlive(nr, nc)) {
                count += 1;
            }
        }
    }

    return count;
}


void Grid::advance() {
    Grid next(width, height);

    for (std::size_t r = 0; r < height; ++r) {
        for (std::size_t c = 0; c < width; ++c) {
            int nbrs = countNbrs(r, c);
            bool alive = isAlive(r, c);
            bool nextAlive = (alive && (nbrs == 2 || nbrs == 3)) || (!alive && nbrs == 3);

            next.setCell(r, c, nextAlive);
        }
    }
    cells = next.cells;
}

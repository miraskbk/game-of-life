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

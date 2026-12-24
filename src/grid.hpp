#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class Grid {
public:
    explicit Grid(std::size_t width, std::size_t height);


    bool isAlive(std::size_t row, std::size_t col) const;

    void setCell(std::size_t row, std::size_t col, bool life);

    void print() const;

    int countNbrs(std::size_t row, std::size_t col) const;

    void advance();

private:
    std::size_t width = 0;
    std::size_t height = 0;
    std::vector<uint8_t> cells;

    std::size_t pos(std::size_t row, std::size_t col) const;
};

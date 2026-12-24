#include <iostream>

#include "grid.hpp"

int main() {
    Grid grid(3, 3);


    for (std::size_t r = 0; r < 3; ++r) {
        for (std::size_t c = 0; c < 3; ++c) {
            grid.setCell(r, c, true);
        }
    }

    std::cout << grid.countNbrs(1, 1) << "\n";


    return 0;
}

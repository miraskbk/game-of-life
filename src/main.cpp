#include <iostream>

#include "grid.hpp"

int main() {
    Grid grid(5,5);

    grid.setCell(2, 1, true);
    grid.setCell(2, 2, true);
    grid.setCell(2, 3, true);


    grid.print();
    std::cout << "\n";


    grid.advance();
    grid.print();
    std::cout << "\n";
    return 0;
}

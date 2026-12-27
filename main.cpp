//
// Created by davidkan on 12/26/26.
//

#include <iostream>
#include <ostream>

#include "life.h"

int main() {
    Board board(10, 10, {{4,5}, {5,6}, {6,4}, {6,5}, {6,6}});
    std::cout << "tick 0" << std::endl;
    board.draw();
    std::cout << "\n\n\n" << std::endl;
    board.next();
    std::cout << "tick 1" << std::endl;
    board.draw();
    std::cout << "\n\n\n" << std::endl;
    board.next();
    std::cout << "tick 2" << std::endl;

    board.draw();
    return 0;
}
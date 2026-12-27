//
// Created by davidkan on 12/26/26.
//

#include <iostream>
#include <ostream>

#include "life.h"

int main() {
    Board board = Board(10, 10, {{1,1}, {1,2}, {1,3}});
    board.draw();
    std::cout << "\n\n\n" << std::endl;
    board.next();
    board.draw();
    return 0;
}
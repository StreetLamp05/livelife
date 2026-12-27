//
// Created by davidkan on 12/26/26.
//

#include "life.h"

int main() {
    Board board = Board(10, 10, {{1,1}, {1,2}, {2,1}, {2,2}});
    board.draw();
    return 0;
}
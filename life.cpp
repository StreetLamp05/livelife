//
// Created by davidkan on 12/26/26.
//

#include "life.h"

#include <iostream>
#include <ostream>
using namespace std;

/**
 * Board constructor
 * @param row num rows
 * @param col num cols
 * @param start_positions list of living cells
 */
Board::Board(int row, int col, const vector<pair<int,int>>& start_positions)
    : rows_(row), cols_(col),
    curr_(row, vector<int>(col, 0)),
    next_(row, vector<int>(col, 0))
{
    for (const auto& p :start_positions) {
        curr_.at(p.first).at(p.second) = 1;
    }
}


/**
 * From current board, create next board using game of life rules:
 * 1) Every cell with 4 + neighbors dies
 * 2) Every cell with 2-3 neighbors survives
 * 3) Every cell that is dead with == 3 neighbors becomes alive (life!)
 * Then set next board as current
 */
void Board::next() {
    for (int i = 0; i < rows_; i++) {
        for (int j = 0; j < cols_; j++) {
            int neighbors = countNeighbors_(i, j);
            if (neighbors == 3 and curr_.at(i).at(j) == 1) {
                next_.at(i).at(j) = 1;
            } if (neighbors >= 4) {
                next_.at(i).at(j) = 0;
            } else if (neighbors == 2 or neighbors == 3) {
                break;
            }
        }
    }
}

void Board::draw() const {
    for (int i = 0; i < rows_; i++) {
        for (int j = 0; j < cols_; j++) {
            cout << curr_.at(i).at(j);
        }
        cout << endl;
    }
}



int Board::countNeighbors_(int row, int col) const {
    return 0;
}
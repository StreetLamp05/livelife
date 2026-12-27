//
// Created by davidkan on 12/26/26.
//

#include "life.h"

#include <iostream>
#include <ostream>
#include <array>
#include <utility>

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
 * 1) Every cell with 4 + neighbors dies (overcrowding) or < 2 neighbors dies (isolation)
 * 2) Every cell with 2-3 neighbors survives
 * 3) Every cell that is dead with == 3 neighbors becomes alive (life!)
 * Then set next board as current
 */
void Board::next() {
    for (int i = 0; i < rows_; i++) {
        for (int j = 0; j < cols_; j++) {
            int neighbors = countNeighbors_(i, j);
            if (neighbors == 3 and curr_.at(i).at(j) == 0) { // create life
                next_.at(i).at(j) = 1;
            } else if (neighbors >= 4 or neighbors < 2) { // overcrowding / isolation
                next_.at(i).at(j) = 0;
            } else if ((neighbors == 2 or neighbors == 3) and curr_.at(i).at(j) == 1) { // stay alive
                next_.at(i).at(j) = 1;
            } else {
                next_.at(i).at(j) = 0;
            }
        }
    }
    swap(curr_, next_); // swap curr_ , next_ pointers
}

/**
 * draw the board in cli
 */
void Board::draw() const {
    for (int i = 0; i < rows_; i++) {
        for (int j = 0; j < cols_; j++) {
            cout << curr_.at(i).at(j);
        }
        cout << endl;
    }
}


/**
 * Count the num neighbors for any given cell
 * @param row row of the cell to count
 * @param col col of the cell to count
 * @return num neighbors
 *
 * Need to account for edges of the board... so will just have edges wrap around (:
 */
int Board::countNeighbors_(int row, int col) const {
    int count = 0;
    int a_row, a_col, s_row, s_col; // deal with wrap around

    a_row = (row + 1 >= rows_) ? 0 : row + 1;
    a_col = (col + 1 >= cols_) ? 0 : col + 1;
    s_row = (row - 1 < 0) ? rows_ - 1 : row - 1;
    s_col = (col - 1 < 0) ? cols_ - 1 : col - 1;

    array<int, 3> rows = {s_row, row, a_row};
    array<int, 3> cols = {s_col, col, a_col};

    for (auto r : rows) {
        for (auto c : cols) {
            if (r == row and c == col) continue;
            if (curr_.at(r).at(c) == 1) {
                count++;
            }
        }
    }

    return count;
}
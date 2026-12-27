//
// Created by davidkan on 12/26/26.
//

#include "life.h"
using namespace std;

Board::Board(int row, int col, const vector<pair<int,int>>& start_positions)
    : rows_(row), cols_(col),
    curr_(row, vector<int>(col, 0)),
    next_(row, vector<int>(col, 0))
{
    for (const auto& p :start_positions) {
        curr_.at(p.first).at(p.second) = 1;
    }
}

void Board::next() {

}

void Board::draw() const {

}



int Board::countNeighbors_(int row, int col) const {
    return 0;
}
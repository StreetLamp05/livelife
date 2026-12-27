//
// Created by davidkan on 12/26/26.
//

#ifndef LIVELIFE_LIFE_H
#define LIVELIFE_LIFE_H

#include <vector>
#include <utility>


class Board {
public:
    Board(int row, int col, const std::vector<std::pair<int, int>>& start_positions);

    void next();
    void draw() const;

private:
    int rows_, cols_;

    std::vector<std::vector<int>> curr_;
    std::vector<std::vector<int>> next_;

    int countNeighbors(int row, int col) const;
    

};


#endif //LIVELIFE_LIFE_H

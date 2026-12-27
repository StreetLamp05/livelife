game of life lol


compile:
```shell
mkdir -p bin && clang++ -std=c++20 -Wall -Wextra -g -v main.cpp life.cpp -o bin/livelife
```
run: 
```shell
./bin/livelife
```


read: [https://www.ibiblio.org/lifepatterns/october1970.html](https://www.ibiblio.org/lifepatterns/october1970.html)


from the above article : 

rules: 
> Conways genetic laws are delightfully simple. First note that each cell of the checkerboard (assumed to be an infinite plane) has eight neighboring cells, four adjacent orthogonally, four adjacent diagonally. The rules are:
>1. Survivals. Every counter with two or three neighboring counters survives for the next generation.
>2. Deaths. Each counter with four or more neighbors dies (is removed) from overpopulation. Every counter with one neighbor or none dies from isolation.
>3. Births. Each empty cell adjacent to exactly three neighbors--no more, no fewer--is a birth cell. A counter is placed on it at the next move.


implementaiton: 
> It is important to understand that all births and deaths occur simultaneously. Together they constitute a single generation or, as we shall call it, a "move" in the complete "life history" of the initial configuration. Conway recommends the following procedure for making the moves:
> 1. Start with a pattern consisting of black counters.
> 2. Locate all counters that will die. Identify them by putting a black counter on top of each.
> 3. Locate all vacant cells where births will occur. Put a white counter on each birth cell.
> 4. After the pattern has been checked and double-checked to make sure no mistakes have been made, remove all the dead counters (piles of two) and replace all newborn white organisms with black counters.

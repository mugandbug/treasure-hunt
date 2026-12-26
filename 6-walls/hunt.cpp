#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>

void draw(std::vector<std::string> picture, int row, int col) {
    picture[row][col] = 'B';
    for (std::string line : picture) {
        std::cout << line << "\n";
    }
}

int distance(int row, int col, int goalRow, int goalCol) {
    return std::abs(goalRow - row) + std::abs(goalCol - col);
}

int main() {
    std::vector<std::string> map = {
        "############",
        "#..........#",
        "#..........#",
        "#..........#",
        "#..........#",
        "############",
    };
    int goalRow = 4;
    int goalCol = 9;
    int row = 1;
    int col = 1;
    char key;

    std::cout << "Bug's Treasure Hunt!\n";
    draw(map, row, col);
    while (std::cin >> key) {
        int before = distance(row, col, goalRow, goalCol);
        if (key == 'w' && map[row - 1][col] != '#') row--;
        if (key == 's' && map[row + 1][col] != '#') row++;
        if (key == 'a' && map[row][col - 1] != '#') col--;
        if (key == 'd' && map[row][col + 1] != '#') col++;
        int after = distance(row, col, goalRow, goalCol);

        draw(map, row, col);
        if (after == 0) {
            std::cout << "Treasure!\n";
            break;
        }
        if (after < before) std::cout << "Warmer...\n";
        if (after > before) std::cout << "Colder...\n";
    }
}

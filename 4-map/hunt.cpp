#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> map = {
        "............",
        "............",
        "............",
        "............",
        "............",
        "............",
    };
    int row = 1;
    int col = 1;
    char key;

    std::cout << "Bug's Treasure Hunt!\n";
    while (std::cin >> key) {
        if (key == 'w') row--;
        if (key == 's') row++;
        if (key == 'a') col--;
        if (key == 'd') col++;

        std::vector<std::string> picture = map;
        picture[row][col] = 'B';
        for (std::string line : picture) {
            std::cout << line << "\n";
        }
    }
}

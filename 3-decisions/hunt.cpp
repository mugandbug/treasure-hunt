#include <iostream>

int main() {
    int row = 1;
    int col = 1;
    char key;

    std::cout << "Bug's Treasure Hunt!\n";
    while (std::cin >> key) {
        if (key == 'w') row--;
        if (key == 's') row++;
        if (key == 'a') col--;
        if (key == 'd') col++;
        std::cout << "Row " << row << ", column " << col << "\n";
    }
}

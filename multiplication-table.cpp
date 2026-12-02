#include <iostream>
#include <iomanip>

int main() {
    constexpr int TABLE_SIZE = 12;

    std::cout << "\n\tMULTIPLICATION TABLE\n\n";

    for (int row = 1; row <= TABLE_SIZE; ++row) {
        for (int col = 1; col <= TABLE_SIZE; ++col) {
            std::cout << std::setw(4) << row * col;
        }

        std::cout << '\n';
    }

    std::cout << "\n\tEND OF PROGRAM\n\n";

    return 0;
}
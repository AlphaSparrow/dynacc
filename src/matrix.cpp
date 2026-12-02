#include "matrix.hpp"

int matrix_sum(const std::vector<std::vector<int>>& matrix) {
    int sum = 0;

    for (const auto& row : matrix) {
        for (int value : row) {
            sum += value;
        }
    }

    return sum;
}

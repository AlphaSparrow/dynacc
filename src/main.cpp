#include <iostream>

#include "math.hpp"
#include "string_ops.hpp"
#include "matrix.hpp"

int main() {
    std::cout << "Adaptive Compiler Prototype\n";

    std::cout << "Addition: " << add(10, 20) << '\n';

    std::cout << "Multiplication: "
              << multiply(5, 6) << '\n';

    std::cout << "Reverse: "
              << reverse_string("distributed") << '\n';

    std::vector<std::vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6}
    };

    std::cout << "Matrix sum: "
              << matrix_sum(matrix) << '\n';

    return 0;
}

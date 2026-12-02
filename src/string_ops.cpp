#include "string_ops.hpp"
#include <algorithm>

std::string reverse_string(const std::string& input) {
    std::string result = input;
    std::reverse(result.begin(), result.end());
    return result;
}

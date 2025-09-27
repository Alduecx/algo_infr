#include "ref_solution.h"

#include <iostream>
#include <string>

std::string refSolution(std::istream& input) {
    std::string str;
    std::getline(input, str);
    std::string expected = "Hello World!";
    if (str.size() != expected.size()) {
        return "False";
    }

    for (size_t i = 0; i < str.size(); ++i) {
        if (str[i] != expected[i]) {
            return "False";
        }
    }

    return "True";
}

#include "my_solution.h"

#include <istream>

std::string mySolution(std::istream& input) {
    std::string str;
    std::getline(input, str);
    if (str == "Hello World!") {
        return "True";
    }
    return "False";
}

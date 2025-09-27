#include <iostream>
#include <sstream>
#include <string>

#include "my_solution.h"
#include "ref_solution.h"
#include "tests_generator.h"

int main() {
    int maxSize = 1000;  // Максимум строка размера 1000 - 1
    int count = 1;
    for (int genSize = 0; genSize < maxSize; ++genSize) {
        std::string test_data = generateTests(genSize);

        std::cout << "test " << count << "\n";
        std::cout << "input=\"" << test_data << "\"\n";

        std::string test_data_copy = test_data;
        std::istringstream iss1(test_data);
        auto expected = refSolution(iss1);
        std::istringstream iss2(test_data);
        auto actual = mySolution(iss2);

        std::cout << "result: ";
        if (expected == actual) {
            std::cout << "OK, ";
            std::cout << "Answer = " << expected << '\n';
        } else {
            std::cout << "ERROR\n";
            std::cout << "\tExpected = " << expected << '\n';
            std::cout << "\tActual = " << actual << '\n';
        }
        ++count;
    }
    return 0;
}

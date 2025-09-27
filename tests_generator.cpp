#include "tests_generator.h"

#include <string>

std::string generateTests(int genSize) {
    std::string answer = "Hello World!";
    if (genSize > answer.size()) {
        return answer.append(genSize - answer.size(), '!');
    }
    return answer.substr(0, genSize);
}

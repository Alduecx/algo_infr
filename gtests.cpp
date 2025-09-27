#include <gtest/gtest.h>

#include <sstream>

#include "my_solution.h"

TEST(CorrectInput, testcase) {
    std::stringstream issTrue(std::stringstream("Hello World!"));
    EXPECT_EQ(mySolution(issTrue), "True");
}

TEST(UncorrectInput, test) {
    std::stringstream issFalse(std::stringstream("Hello"));
    EXPECT_EQ(mySolution(issFalse), "False");
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

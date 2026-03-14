#include <gtest/gtest.h>
#include "mymodule.h"



TEST(IsPrimeAndEqualGreaterThanTen, TC1) {
    EXPECT_FALSE(IsPrimeAndEqualGreaterThanTen(3));
}

TEST(IsPrimeAndEqualGreaterThanTen, TC2) {
    EXPECT_TRUE(IsPrimeAndEqualGreaterThanTen(11));
}

TEST(IsPrimeAndEqualGreaterThanTen, TC3) {
    EXPECT_FALSE(IsPrimeAndEqualGreaterThanTen(20));
}

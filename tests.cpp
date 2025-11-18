#include <gtest/gtest.h>
#include <cmath>
#include "macros.h"

// Тести для основних макросів

TEST(MacrosTests, CALC_MAX) {
    EXPECT_EQ(CALC_MAX(5.5, 3.2), 5.5);
    EXPECT_EQ(CALC_MAX(2.1, 7.8), 7.8);
}

TEST(MacrosTests, CALC_MIN) {
    EXPECT_EQ(CALC_MIN(2.3, 9.1), 2.3);
    EXPECT_EQ(CALC_MIN(8.7, 1.2), 1.2);
}

TEST(MacrosTests, CALC_ABS) {
    EXPECT_EQ(CALC_ABS(7.5), 7.5);
    EXPECT_EQ(CALC_ABS(-4.3), 4.3);
}

TEST(MacrosTests, CALC_POW) {
    EXPECT_NEAR(CALC_POW(3.0, 2.0), 9.0, 0.0001);
    EXPECT_NEAR(CALC_POW(2.0, 3.0), 8.0, 0.0001);
}

TEST(MacrosTests, CALC_SQRT) {
    EXPECT_NEAR(CALC_SQRT(9.0), 3.0, 0.0001);
    EXPECT_NEAR(CALC_SQRT(4.0), 2.0, 0.0001);
}

TEST(MacrosTests, CHECK_GT) {
    EXPECT_TRUE(CHECK_GT(10.5, 3.2));
    EXPECT_FALSE(CHECK_GT(2.1, 5.8));
}

TEST(MacrosTests, CHECK_LE) {
    EXPECT_TRUE(CHECK_LE(3.5, 8.9));
    EXPECT_FALSE(CHECK_LE(9.2, 4.1));
}

TEST(MacrosTests, ComplexExpression_Z_GT_10) {
    double x = 2.0, y = 3.0, z = 15.0, w;
    
    if (CHECK_GT(z, 10)) {
        double part1 = CALC_POW(x, 3);
        double part2 = CALC_POW(x + y, 2);
        w = CALC_MAX(part1, part2);
    }
    
    EXPECT_NEAR(w, 25.0, 0.0001);
}

TEST(MacrosTests, ComplexExpression_Z_LE_10) {
    double x = 5.0, z = 8.0, w;
    
    if (CHECK_LE(z, 10)) {
        double part1 = CALC_ABS(x - z);
        double part2 = CALC_ABS(x + z);
        w = CALC_MIN(part1, part2);
    }
    
    EXPECT_NEAR(w, 3.0, 0.0001);
}

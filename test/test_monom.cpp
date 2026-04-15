#include <gtest/gtest.h>
#include "Monom.h"

TEST(Monom, can_create_monom)
{
	ASSERT_NO_THROW(Monom(1, 2, 3, 4));
}
TEST(Monom, cant_create_monom_with_incorrect_power)
{
	ASSERT_ANY_THROW(Monom(1, -5, 256, 3));
}
TEST(Monom, can_create_number)
{
	ASSERT_NO_THROW(Monom(45));
}
TEST(Monom, can_solve)
{
	Monom m(1, 2, 3, 4);
	ASSERT_NO_THROW(m.solve(1, 1, 1));
}
TEST(Monom, can_solve_correct)
{
	Monom m(1, 2, 3, 4);
	EXPECT_EQ(512, m.solve(2, 2, 2));
}
TEST(Monom, can_be_null)
{
	Monom m(0, 1, 2, 3);
	EXPECT_EQ(true, m.isNull());
}
TEST(Monom, can_add_monoms)
{
	Monom m(1, 1, 2, 3);
	Monom m1(1, 1, 2, 3);
	Monom m2(2, 1, 2, 3);
	EXPECT_EQ(m2, m + m1);
}
TEST(Monom, can_sub_monoms)
{
	Monom m(1, 1, 2, 3);
	Monom m1(1, 1, 2, 3);
	Monom m2(0, 1, 2, 3);
	EXPECT_EQ(m2, m - m1);
}
TEST(Monom, can_multiply_monoms)
{
	Monom m(1, 1, 2, 3);
	Monom m1(1, 1, 2, 3);
	Monom m2(1, 2, 4, 6);
	EXPECT_EQ(m2, m * m1);
}
TEST(Monom, can_compare)
{
	Monom m(1, 1, 2, 3);
	Monom m1(1, 1, 2, 3);
	EXPECT_TRUE(m == m1);
}
TEST(Monom, can_compare_lesser_coef)
{
	Monom m(1, 1, 2, 3);
	Monom m1(2, 1, 2, 3);
	EXPECT_TRUE(m < m1);
}
TEST(Monom, can_compare_lesser_power)
{
	Monom m(1, 1, 2, 3);
	Monom m1(1, 2, 2, 3);
	EXPECT_TRUE(m < m1);
}
TEST(Monom, can_compare_lesser_different_power)
{
	Monom m(1, 1, 2, 3);
	Monom m1(1, 1, 3, 1);
	EXPECT_TRUE(m < m1);
}

#include <gtest/gtest.h>
#include "Polynome.h"
TEST(Polynome, can_remove_polynomes)
{
	Monom m(1, 1, 1, 1);
	Monom m1(-1, 1, 1, 1);
	Polynome p;
	p.insert(m);
	p.insert(m1);
	EXPECT_EQ(0, p.solve(1, 2, 3));
}
TEST(Polynome, can_create_polynome)
{
	ASSERT_NO_THROW(Polynome());
}
TEST(Polynome, can_create_polynome_from_text)
{
	Polynome p("2x-3y");
	EXPECT_EQ(-1, p.solve(1, 1, 1));
}
TEST(Polynome, can_solve_correctly)
{
	Monom m(1, 1, 1, 1);
	Monom m1(1, 1, 2, 3);
	Polynome p;
	p.insert(m);
	p.insert(m1);
	EXPECT_EQ(114, p.solve(1, 2, 3));
}
TEST(Polynome, can_add_polynomes)
{
	Monom m(1, 1, 1, 1);
	Monom m1(1, 1, 2, 3);
	Polynome p;
	Polynome p1;
	p.insert(m);
	p1.insert(m1);
	EXPECT_EQ(114, (p+p1).solve(1, 2, 3));
}
TEST(Polynome, can_sub_polynomes)
{
	Monom m(1, 1, 1, 1);
	Monom m1(-1, 1, 2, 3);
	Polynome p;
	Polynome p1;
	p.insert(m);
	p1.insert(m1);
	EXPECT_EQ(114, (p - p1).solve(1, 2, 3));
}
TEST(Polynome, can_multiply_polynomes)
{
	Monom m(1, 1, 1, 1);
	Monom m1(1, 1, 2, 3);
	Polynome p;
	Polynome p1;
	p.insert(m);
	p1.insert(m1);
	EXPECT_EQ(648, (p * p1).solve(1, 2, 3));
}
TEST(Polynome, can_null_polynomes)
{
	Monom m(1, 1, 1, 1);
	Monom m1(1, 1, 1, 1);
	Polynome p;
	Polynome p1;
	p.insert(m);
	p1.insert(m1);
	EXPECT_EQ(0, (p - p1).solve(1, 2, 3));
}



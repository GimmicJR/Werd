/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, right_answer){
	Werd game("abc");
	EXPECT_TRUE(game.guess("abc"));
}

TEST(WerdTest, wrong_answer){
	Werd game("abc");
	EXPECT_FALSE(game.guess("acb");)
}

TEST(WerdTest, big_size_too_late){
	Werd game("abc");
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abbb"));
}

TEST(WerdTest, right_size_too_late){
	
}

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
	EXPECT_FALSE(game.guess("acb"));
}

TEST(WerdTest, wrong_size_guesses){
	Werd game("abc");
	EXPECT_FALSE(game.guess("abcb"));
	EXPECT_FALSE(game.guess("abfb"));
	EXPECT_FALSE(game.guess("a0bb"));
	EXPECT_FALSE(game.guess("albb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_TRUE(game.guesses()==5);
}

TEST(WerdTest, too_many){
	Werd game("abc");
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_FALSE(game.guess("abb"));
	EXPECT_TRUE(game.guesses()==5);
}

TEST(WerdTest, same_distance){
	Werd game("Jack");
	EXPECT_TRUE(0==game.distance("Jack"));
}

TEST(WerdTest, empty_string){
	Werd game("Kevin");
	EXPECT_TRUE(5==game.distance(""));
}

TEST(WerdTest, completly_wrong){
	Werd game("Kevin");
	EXPECT_TRUE(5==game.distance("NoKev"));
}
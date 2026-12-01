
/**
 * Unit Tests for TokenMeter class
 */

#include <gtest/gtest.h>
#include "TokenMeter.h"

class TokenMeterTest : public ::testing::Test
{
protected:
    TokenMeterTest() {}
    virtual ~TokenMeterTest() {}
    virtual void SetUp() {}
    virtual void TearDown() {}
};

/*
 * FUNCTION #1: valid_token()
 */

// TRUE: Valid token follows all rules
TEST(TokenMeterTest, valid_five_character_token)
{
    TokenMeter object(5);
    ASSERT_TRUE(object.valid_token("abcde"));
}

// FALSE: Empty token is invalid
TEST(TokenMeterTest, is_nothing)
{
    TokenMeter object(5);
    ASSERT_FALSE(object.valid_token(""));
}

// FALSE: Token exceeds stored limit
TEST(TokenMeterTest, is_more_than_stored_limit)
{
    TokenMeter object(5);
    ASSERT_FALSE(object.valid_token("abcdef"));
}

// FALSE: Token must start with lowercase letter
TEST(TokenMeterTest, is_not_lowercase)
{
    TokenMeter object(5);
    ASSERT_FALSE(object.valid_token("Amour"));
}

// FALSE: Punctuation is not allowed
TEST(TokenMeterTest, is_different_character)
{
    TokenMeter object(5);
    ASSERT_FALSE(object.valid_token("s!7en"));
}

/*
 * FUNCTION #2: excess_length()
 */

// String length is above the limit
TEST(TokenMeterTest, return_characters)
{
    TokenMeter object(5);

    unsigned int actual = object.excess_length("abcdefg");

    ASSERT_EQ(2, actual);
}

// String length is below the limit
TEST(TokenMeterTest, below_the_limit)
{
    TokenMeter object(5);

    unsigned int actual = object.excess_length("abc");

    ASSERT_EQ(0, actual);
}

// String length is exactly at the limit
TEST(TokenMeterTest, at_the_limit)
{
    TokenMeter object(5);

    unsigned int actual = object.excess_length("abcde");

    ASSERT_EQ(0, actual);
}

// Special case: stored limit is zero
TEST(TokenMeterTest, limit_is_zero)
{
    TokenMeter object(0);

    unsigned int actual = object.excess_length("abc");

    ASSERT_EQ(3, actual);
}

TEST(TokenMeterTest, after_z)
{
    TokenMeter object(5);
    ASSERT_FALSE(object.valid_token("{arts"));
}
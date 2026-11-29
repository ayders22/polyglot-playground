#include "numeric_limits.hpp"
#include "unity.h"

void setUp(void)
{
}

void tearDown(void)
{
}

static void test_integer_limits()
{
  TEST_ASSERT_EQUAL_INT(-2147483647 - 1, integer_minimum());
  TEST_ASSERT_EQUAL_INT(2147483647, integer_maximum());
  TEST_ASSERT_TRUE(integer_is_signed());
}

static void test_float_limits()
{
  TEST_ASSERT_EQUAL_FLOAT(1.1920928955078125e-7F, float_epsilon());
  TEST_ASSERT_TRUE(float_has_infinity());
}

static void test_unsigned_maximum()
{
  TEST_ASSERT_EQUAL_UINT(4294967295U, unsigned_maximum());
}

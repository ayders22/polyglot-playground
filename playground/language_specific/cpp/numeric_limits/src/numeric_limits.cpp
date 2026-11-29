#include "numeric_limits.hpp"

#include <limits>

int integer_minimum(void)
{
  return std::numeric_limits<int>::lowest();
}

int integer_maximum(void)
{
  return std::numeric_limits<int>::max();
}

bool integer_is_signed(void)
{
  return std::numeric_limits<int>::is_signed;
}

float float_epsilon(void)
{
  return std::numeric_limits<float>::epsilon();
}

bool float_has_infinity(void)
{
  return std::numeric_limits<float>::has_infinity;
}

unsigned int unsigned_maximum(void)
{
  return std::numeric_limits<unsigned int>::max();
}

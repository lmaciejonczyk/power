#include "unity.h"
#include "power.h"

void setUp(void)
{
}

void tearDown(void)
{
}

static void test_power_of_zero(void)
{
	TEST_ASSERT_EQUAL_UINT32(1U, power(0));
}

static void test_power_of_one(void)
{
	TEST_ASSERT_EQUAL_UINT32(2U, power(1));
}

static void test_power_of_small_n(void)
{
	TEST_ASSERT_EQUAL_UINT32(4U, power(2));
	TEST_ASSERT_EQUAL_UINT32(8U, power(3));
	TEST_ASSERT_EQUAL_UINT32(16U, power(4));
}

static void test_power_of_ten(void)
{
	TEST_ASSERT_EQUAL_UINT32(1024U, power(10));
}

static void test_power_of_sixteen(void)
{
	TEST_ASSERT_EQUAL_UINT32(65536U, power(16));
}

static void test_power_of_thirty_one(void)
{
	TEST_ASSERT_EQUAL_UINT32(2147483648U, power(31));
}

int main(void)
{
	UNITY_BEGIN();

	RUN_TEST(test_power_of_zero);
	RUN_TEST(test_power_of_one);
	RUN_TEST(test_power_of_small_n);
	RUN_TEST(test_power_of_ten);
	RUN_TEST(test_power_of_sixteen);
	RUN_TEST(test_power_of_thirty_one);

	return UNITY_END();
}

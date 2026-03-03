#include "unity.h"
#include "calculator.h"

//optional but needs to be defined(runs before each test)
void setUp(void){
    //set stuff up here, initalize any resources needed for testig.
}
void tearDown(void){
    //clean stuff up here
}

void test_add_positive_numbers(void){
    TEST_ASSERT_EQUAL(5, add(2,3));// expect value of 5.
}

void test_add_positive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(1, add(5,-4));// expect value of 1. 5+-4 = 1
}

void test_add_negative_numbers(void){
    TEST_ASSERT_EQUAL(-7, add(-3,-4));// expect value of -7. -3+-4 = -7
}

//Note: we can do multiple validations in one test.
void test_add_zero(void){
    TEST_ASSERT_EQUAL(10, add(10,0));// expect 10+0 = 10
    TEST_ASSERT_EQUAL(0, add(0,0));// expect 0+0 = 0
}

void test_overflow(void){
    int result = add(INT_MAX, 1);// should wrap around or cause und behavior.
    TEST_ASSERT_TRUE(result < 0); // Expect overflow to wrap around to a negative value
}

//Test integer underflow
void test_underflow(void){
    int result = add(INT_MIN, -1);
    TEST_ASSERT_TRUE(result > 0); //This checks if underflow occured.
}

void test_subtract_positive_numbers(void){
    TEST_ASSERT_EQUAL(1, subtract (5,4)); // should fail since there's no subtract function defined in calculator.c or calculator.h
}

int main(void){
    UNITY_BEGIN();
    RUN_TEST(test_add_positive_numbers);
    RUN_TEST(test_add_positive_and_negative_numbers);
    RUN_TEST(test_add_negative_numbers);
    RUN_TEST(test_add_zero);
    RUN_TEST(test_overflow);
    RUN_TEST(test_underflow);
    //RUN_TEST(test_subtract_positive_numbers);
    return UNITY_END();
}
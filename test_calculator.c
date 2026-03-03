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

int main(void){
    UNITY_BEGIN();
    RUN_TEST(test_add_positive_numbers);
    RUN_TEST(test_add_positive_and_negative_numbers);
    RUN_TEST(test_add_negative_numbers);
    RUN_TEST(test_add_zero);
    return UNITY_END();
}
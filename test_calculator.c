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

// this is the subtract test.
void test_subtract_positive_numbers(void){
    TEST_ASSERT_EQUAL(1, subtract (5,4)); // expect value of 1. 5-4 =1.
}
void test_subtract_negative_and_positive_numbers(void){
    TEST_ASSERT_EQUAL(-9, subtract (-5,4)); // expect value of -9. -5 - 4 = -9.
}
void test_subtract_negative_numbers(void){
    TEST_ASSERT_EQUAL(-6, subtract (-10,-4)); // expect value of -6. -10 - (-4) = -10 + 4 = -6.
}
void test_subtract_positve_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(9, subtract (5,-4)); // expect value of 9. 5 - (-4) = 5 + 4 = 9.
}
void test_subtract_zero(void){
    TEST_ASSERT_EQUAL(10, subtract (10,0)); // expect value of 10. 10 - 0 = 10.
    TEST_ASSERT_EQUAL(-10, subtract (0,10)); // expect value of -10. 0 - 10 = -10.
}
//this is the multiply test.
void test_multiply_positive_numbers(void){
   TEST_ASSERT_EQUAL(20, multiply(10,2)); //expect value of 20. 10*2 = 20.
}
void test_multiply_positive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(-20, multiply(10,-2)); //expect the value of -20. 10*-2 =-20
}
void test_multiply_negative_numbers(void){
    TEST_ASSERT_EQUAL(20, multiply(-10,-2)); //expect value of 20. -10*-2 = 20.
}
void test_multiply_by_zero(void){
   TEST_ASSERT_EQUAL(0, multiply(10,0)); //expect value of 0 
}
//this is the divide test
void test_divide_positive_numbers(void){
    TEST_ASSERT_EQUAL(5, divide(10,2)); //expects 5. 10/2 = 5.
}
void test_divide_negative_and_positive_numbers(void){
    TEST_ASSERT_EQUAL(-16, divide(-33,2)); // expects -16.5. -33/2 = -16 as it's an int
}
void test_divide_negative_numbers(void){
    TEST_ASSERT_EQUAL(16, divide(-32,-2)); // expects 16. -32/-2 = 16
}
void test_divide_by_zero(void){
    TEST_ASSERT_EQUAL(0, divide(10,0)); // expects 0. division by zero should return 0 since we added that possibility in the divide function in calculator.c 
}
int main(void){
    UNITY_BEGIN();
    RUN_TEST(test_add_positive_numbers);
    RUN_TEST(test_add_positive_and_negative_numbers);
    RUN_TEST(test_add_negative_numbers);
    RUN_TEST(test_add_zero);
    RUN_TEST(test_overflow);
    RUN_TEST(test_underflow);
    RUN_TEST(test_subtract_positive_numbers);
    RUN_TEST(test_subtract_negative_and_positive_numbers);
    RUN_TEST(test_subtract_negative_numbers);
    RUN_TEST(test_subtract_positve_and_negative_numbers);
    RUN_TEST(test_subtract_zero);
    RUN_TEST(test_multiply_positive_numbers);
    RUN_TEST(test_multiply_positive_and_negative_numbers);
    RUN_TEST(test_multiply_negative_numbers);
    RUN_TEST(test_multiply_by_zero);
    RUN_TEST(test_divide_positive_numbers);
    RUN_TEST(test_divide_negative_and_positive_numbers);
    RUN_TEST(test_divide_negative_numbers);
    RUN_TEST(test_divide_by_zero); 
    return UNITY_END();
}
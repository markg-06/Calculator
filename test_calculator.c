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

int main(void){
    UNITY_BEGIN();
    RUN_TEST(test_add_positive_numbers);
    return UNITY_END();
}
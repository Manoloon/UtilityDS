#include <stdlib.h>
#include "unity.h"
#include "stack.h"

void setUp(void){}
void tearDown(void){}

void test_create_stack_zero_capacity_and_destroy(void)
{
    stack_t* s = stack_create(0);
    TEST_ASSERT_NOT_NULL(s);
    stack_destroy(&s);
    TEST_ASSERT_NULL(s);
}
void test_create_stack_with_capacity_and_destroy(void)
{
    stack_t* s = stack_create(2);
    TEST_ASSERT_NOT_NULL(s);
    stack_destroy(&s);
    TEST_ASSERT_NULL(s);
}
void test_stack_one_push_one_pop(void)
{
    stack_t* s = stack_create(2);
    TEST_ASSERT_NOT_NULL(s);
    int data = 123;
    char* name = "item";
    stack_push(s,&data,name);
    TEST_ASSERT_FALSE(stack_is_empty(s));
    int* item = stack_pop(s);
    TEST_ASSERT_TRUE(stack_is_empty(s));
    stack_destroy(&s);
    TEST_ASSERT_NULL(s);
}
// void test_stack_pop(void)
// {
//     stack_t* s = stack_create(2);
//     TEST_ASSERT_NOT_NULL(s);
//     int data = 123;
//     char name = "item";
//     stack_push(s,data,name);
    
//     stack_destroy(s);
//     TEST_ASSERT_NULL(s);
// }
int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_create_stack_zero_capacity_and_destroy);
    RUN_TEST(test_create_stack_with_capacity_and_destroy);
    RUN_TEST(test_stack_one_push_one_pop);
    return UNITY_END();
}
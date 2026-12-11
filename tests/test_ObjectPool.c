#include <stdlib.h>
#include "unity.h"
#include "objectPool.h"

void setUp(void){}
void tearDown(void){}

void test_borrow_objectPool_and_returnSlow(void)
{
    vector3_t* v1 = BorrowObject();
    TEST_ASSERT_NOT_NULL(v1);
    ReturnObjectSlow(v1);
    //TEST_ASSERT_NULL(v1);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_borrow_objectPool_and_returnSlow);
    return UNITY_END();
}
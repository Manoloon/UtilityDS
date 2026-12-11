#include <stdlib.h>
#include "unity.h"
#include "objectPool.h"

void setUp(void)
{
    Init();
}
void tearDown(void){}

void test_borrow_objectPool_and_returnSlow(void)
{
    actor_t* v1 = BorrowObject();
    printf("Got actor with armor %d and health %f @ address %p\n", v1->armor,v1->health, (void *)v1);
    TEST_ASSERT_EQUAL(v1->health,0.8f);
    TEST_ASSERT_EQUAL(v1->armor,100);
    TEST_ASSERT_NOT_NULL(v1);
    ReturnObjectSlow(v1);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_borrow_objectPool_and_returnSlow);
    return UNITY_END();
}
#include <stdlib.h>
#include "unity.h"
#include "objectPool.h"

const actor_t data[5] = 
{
    {100,100.f},
    {19,100.f},
    {0,100.f},
    {50,99.f},
    {100,70.f}
};
void setUp(void)
{
    if(!Init(data))
    {
        fprintf(stderr,"objectPool Manager failed to init\n");
    }
}
void tearDown(void){}

void test_borrow_objectPool_and_returnSlow(void)
{
    actor_t* v1 = BorrowObject();
    printf("Got actor with armor %d and health %f @ address %p\n", v1->armor,v1->health, (void *)v1);
    TEST_ASSERT_EQUAL(v1->health,data[0].health);
    TEST_ASSERT_EQUAL(v1->armor,data[0].armor);
    TEST_ASSERT_NOT_NULL(v1);
    ReturnObjectSlow(v1);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_borrow_objectPool_and_returnSlow);
    return UNITY_END();
}
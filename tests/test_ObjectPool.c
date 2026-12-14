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
    if(!ObjectPool_Init(data,5))
    {
        fprintf(stderr,"objectPool Manager failed to init\n");
    }
}
void tearDown(void){}

void test_acquire_objectPool_and_release(void)
{
    actor_t* v1 = ObjectPool_Acquire();
    printf("Got actor with armor %d and health %f @ address %p\n", v1->armor,v1->health, (void *)v1);
    TEST_ASSERT_EQUAL(v1->health,data[0].health);
    TEST_ASSERT_EQUAL(v1->armor,data[0].armor);
    TEST_ASSERT_NOT_NULL(v1);
    ObjectPool_Release(v1);
}
void test_acquire_too_much(void)
{
    actor_t* actors[15]={0};
    for(int i = 0; i < 15;i++)
    {
        actors[i] = ObjectPool_Acquire();
        if(actors[i] == NULL)
        {
            TEST_ASSERT_NULL(actors[i]);
        }
        else
        {
            TEST_ASSERT_EQUAL(actors[i]->health,data[i].health);
        }
    }
}
int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_acquire_objectPool_and_release);
    RUN_TEST(test_acquire_too_much);
    return UNITY_END();
}
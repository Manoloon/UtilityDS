#include "unity.h"
#include "priorityQueue.h"

int compare_ints(const void* a, const void* b)
{
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x<y);
}

typedef struct
{
    int priority;
    char* name;
}task_t;

int compare_tasks(const void* a,const void* b)
{
    task_t task1 = *(const task_t*)a;
    task_t task2 = *(const task_t*)b;
    return (task1.priority > task2.priority) - (task1.priority < task2.priority);
}
void setUp(void){}
void tearDown(void){}

void test_pq_create_with_capacity_1(void)
{
    int capacity = 1;
    struct priorityQueue_t* pq = pq_create(capacity,compare_ints);
    TEST_ASSERT_NOT_NULL(pq);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    TEST_ASSERT_EQUAL_INT(0,pq_size(pq));
}
void test_pq_create_with_capacity_10(void)
{
    int capacity = 10;
    struct priorityQueue_t* pq = pq_create(capacity,compare_ints);
    TEST_ASSERT_NOT_NULL(pq);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    TEST_ASSERT_EQUAL_INT(0,pq_size(pq));
}
void test_pq_create_with_capacity_negative(void)
{
    int capacity = -30;
    struct priorityQueue_t* pq = pq_create(capacity,compare_ints);
    TEST_ASSERT_NULL(pq);
}
void test_pq_create_with_compare_null(void)
{
    int capacity = 2;
    struct priorityQueue_t* pq = pq_create(capacity,NULL);
    TEST_ASSERT_NULL(pq);
}
void test_empty_pq_destroy(void)
{
    int capacity = 2;
    struct priorityQueue_t* pq = pq_create(capacity,compare_ints);
    TEST_ASSERT_NOT_NULL(pq);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    pq_destroy(pq);
}
void test_pq_NULL_destroy(void)
{
    int capacity = 2;
    struct priorityQueue_t* pq = pq_create(capacity,NULL);
    TEST_ASSERT_NULL(pq);
    pq_destroy(pq);
}
int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_pq_create_with_capacity_1);
    RUN_TEST(test_pq_create_with_capacity_10);
    RUN_TEST(test_pq_create_with_capacity_negative);
    RUN_TEST(test_pq_create_with_compare_null);
    RUN_TEST(test_empty_pq_destroy);
    RUN_TEST(test_pq_NULL_destroy);
    return UNITY_END();
}
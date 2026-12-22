#include "unity.h"
#include "priorityQueue.h"
// ordena de menor a mayor (ascendente)
int cmp_ints_ascend(const void* a, const void* b)
{
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}
int cmp_ints_descend(const void* a, const void* b)
{
    int x = *(const int*)a;
    int y = *(const int*)b;
    return y - x;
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
    struct priorityQueue_t* pq = pq_create(capacity,cmp_ints_ascend);
    TEST_ASSERT_NOT_NULL(pq);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    TEST_ASSERT_EQUAL_INT(0,pq_size(pq));
    pq_destroy(pq);
}
void test_pq_create_with_capacity_10(void)
{
    int capacity = 10;
    struct priorityQueue_t* pq = pq_create(capacity,cmp_ints_ascend);
    TEST_ASSERT_NOT_NULL(pq);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    TEST_ASSERT_EQUAL_INT(0,pq_size(pq));
    pq_destroy(pq);
}
void test_pq_create_with_capacity_negative(void)
{
    int capacity = -30;
    struct priorityQueue_t* pq = pq_create(capacity,cmp_ints_ascend);
    TEST_ASSERT_NULL(pq);
    pq_destroy(pq);
}
void test_pq_create_with_compare_null(void)
{
    int capacity = 2;
    struct priorityQueue_t* pq = pq_create(capacity,NULL);
    TEST_ASSERT_NULL(pq);
    TEST_ASSERT_EQUAL_INT(-1,pq_size(NULL));
    TEST_ASSERT_TRUE(pq_is_empty(NULL));
    pq_destroy(pq);
}
void test_empty_pq_destroy(void)
{
    int capacity = 2;
    struct priorityQueue_t* pq = pq_create(capacity,cmp_ints_ascend);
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
void test_insert_one_element(void)
{
    int capacity = 2;
    int item = 100;
    struct priorityQueue_t* pq = pq_create(capacity,cmp_ints_ascend);
    TEST_ASSERT_NOT_NULL(pq);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    pq_enqueue(pq,&item);
    TEST_ASSERT_FALSE(pq_is_empty(pq));
    TEST_ASSERT_EQUAL_INT(1,pq_size(pq));
    int* result = pq_dequeue(pq);
    TEST_ASSERT_EQUAL_INT(item,*result);
    TEST_ASSERT_TRUE(pq_is_empty(pq));
    pq_destroy(pq);
}
void test_insert_many_elements(void)
{
    int capacity = 4;
    int item = 100;
    int item2 = 200;
    int item3 = 300;
    struct priorityQueue_t* pq = pq_create(capacity,cmp_ints_ascend);
    pq_enqueue(pq,&item3);
    pq_enqueue(pq,&item2);
    pq_enqueue(pq,&item);
    TEST_ASSERT_FALSE(pq_is_empty(pq));
    TEST_ASSERT_EQUAL_INT(3,pq_size(pq));
    int* peek = pq_peek(pq);
    TEST_ASSERT_EQUAL_INT(item,*peek);
    int* result = pq_dequeue(pq);
    TEST_ASSERT_EQUAL_INT(item,*result);
    TEST_ASSERT_EQUAL_INT(2,pq_size(pq));
    int* peek2 = pq_peek(pq);
    TEST_ASSERT_EQUAL_INT(item2,*peek2);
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
    RUN_TEST(test_insert_one_element);
    RUN_TEST(test_insert_many_elements);
    return UNITY_END();
}
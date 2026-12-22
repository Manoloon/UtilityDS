#include "unity.h"
#include "linkedList.h"

void setUp(void) {}
void tearDown(void) {}

void test_create_empty(void)
{
    struct linkedlist_t *root = singly_linked_list_create(NULL);
    TEST_ASSERT_NOT_NULL(root);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_create_empty);
    return UNITY_END();
}
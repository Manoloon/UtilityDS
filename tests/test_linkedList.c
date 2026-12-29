#include "unity.h"
#include "linkedList.h"

void setUp(void) {}
void tearDown(void) {}

void test_create_empty_and_destroy(void)
{
    struct linkedlist_t *linkList = singly_linked_list_create(NULL);
    TEST_ASSERT_TRUE(singly_linked_list_empty(linkList));
    bool result = singly_linked_list_contains(linkList,NULL);
    TEST_ASSERT_FALSE(result);
    singly_linked_list_destroy(&linkList);
    TEST_ASSERT_NULL(linkList);
}
void test_create_with_item_and_destroy(void)
{
    int item = 100;
    struct linkedlist_t *linkList = singly_linked_list_create(&item);
    TEST_ASSERT_FALSE(singly_linked_list_empty(linkList));
    TEST_ASSERT_NOT_NULL(linkList);
    singly_linked_list_destroy(&linkList);
    TEST_ASSERT_NULL(linkList);
    TEST_ASSERT_TRUE(singly_linked_list_empty(linkList));
}
void test_singly_insert_at_head(void)
{
    float item = 1.5;
    struct linkedlist_t *linkList = singly_linked_list_create(&item);
    TEST_ASSERT_NOT_NULL(linkList);
    float item2 = 3.3;
    singly_linked_list_insert_head(linkList,&item2);
    TEST_ASSERT_EQUAL_INT(singly_linked_list_size(linkList),2);
    TEST_ASSERT_FALSE(singly_linked_list_empty(linkList));
    bool result2 = singly_linked_list_contains(linkList,&item);
    TEST_ASSERT_TRUE(result2);
    float* result = singly_linked_list_find(linkList,0);
    TEST_ASSERT_EQUAL_INT(*result,item2);

    singly_linked_list_destroy(&linkList);
    TEST_ASSERT_NULL(linkList);
}
void test_singly_insert_at_tail(void)
{
    int item = 100;
    struct linkedlist_t *linkList = singly_linked_list_create(&item);
    TEST_ASSERT_NOT_NULL(linkList);
    int item2 = 300;
    singly_linked_list_insert_tail(linkList,&item2);
    TEST_ASSERT_FALSE(singly_linked_list_empty(linkList));
    TEST_ASSERT_EQUAL_INT(singly_linked_list_size(linkList),2);
    TEST_ASSERT_TRUE(singly_linked_list_contains(linkList,&item2));
    int* result = singly_linked_list_find(linkList,0);
    TEST_ASSERT_EQUAL_INT(*result,item);
    singly_linked_list_destroy(&linkList);
    TEST_ASSERT_NULL(linkList);
}
void test_singly_insert_at_position(void)
{
    // int item = 100;
    // struct linkedlist_t *linkList = singly_linked_list_create(&item);
    // int item2 = 300;

    // TEST_ASSERT_FALSE(singly_linked_list_empty(linkList));
    // TEST_ASSERT_NOT_NULL(linkList);
    // singly_linked_list_destroy(&linkList);
    // TEST_ASSERT_NULL(linkList);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_create_empty_and_destroy);
    RUN_TEST(test_create_with_item_and_destroy);
    RUN_TEST(test_singly_insert_at_head);
    RUN_TEST(test_singly_insert_at_tail);
    return UNITY_END();
    return 0;
}


/*
Crear una lista vacía
[ ] Destruir una lista vacía
[ ] Insertar un elemento al principio
[ ] Insertar un elemento al final
[ ] Insertar múltiples elementos
[ ] Eliminar el primer elemento
[ ] Eliminar el último elemento
[ ] Eliminar el único elemento
[ ] Consultar el tamaño
[ ] Consultar un índice válido
[ ] Consultar un índice inválido
[ ] Limpiar y reutilizar la lista
*/
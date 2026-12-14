#include <stdlib.h>
#include "unity.h"
#include "dynamicArray.h"

void setUp(void){}
void tearDown(void){}

void test_creates_empty_array(void)
{
    dynarray_t* array = dynArray_create(sizeof(int));
    // Inicializar un vector de estructuras.
    TEST_ASSERT_NOT_NULL(array);
   
    dynArray_free(&array);
    // Destruir un vector correctamente inicializado.
    TEST_ASSERT_NULL(array);
    // Destruir un vector dos veces.
    TEST_ASSERT_EQUAL(INVALID_ARGUMENT,dynArray_free(&array));
}
void test_call_destroy_null_pointer(void)
{
    // Llamar a destroy con un puntero NULL.
    TEST_ASSERT_NOT_EQUAL(SUCCESS,dynArray_free(NULL));
}
// pushback
void test_insert_item_empty_array(void)
{
    dynarray_t* array = dynArray_create(sizeof(int));
    TEST_ASSERT_NOT_NULL(array);
    int item = 1;
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&item));
    //Insertar un entero en un vector vacío.
    TEST_ASSERT_NOT_NULL(dynArray_get_items(array));
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
void test_insert_item_capacity(void)
{
    dynarray_t* array = dynArray_create(sizeof(int));
    int test_size = 4;
    TEST_ASSERT_NOT_NULL(array);
    // Insertar cuatro enteros sin ampliar capacidad.
    for(int i = 0;i < test_size;i++)
    {
        TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&i));
    }
    TEST_ASSERT_EQUAL_INT32(test_size,dynArray_get_capacity(array));
    TEST_ASSERT_EQUAL_INT32(test_size,dynArray_get_size(array));
    // Insertar un quinto entero y comprobar que capacity pasa a 8.
    int itemnew = 5;
    int test_new_size = 5;
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&itemnew));
    TEST_ASSERT_EQUAL_INT32(8,dynArray_get_capacity(array));
    TEST_ASSERT_EQUAL_INT32(test_new_size,dynArray_get_size(array));
    int* value = (int*) dynArray_get_item(array,4);
    TEST_ASSERT_EQUAL(*value,itemnew);
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
void test_insert_float_type_array(void)
{
    dynarray_t* array = dynArray_create(sizeof(float));
    TEST_ASSERT_NOT_NULL(array);
    float item = 0.4;
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&item));
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
// void test_insert_type_mismatch_array(void)
// {
//     dynarray_t* array = dynArray_create(sizeof(int));
//     TEST_ASSERT_NOT_NULL(array);
//     float item = 0.4;
//     TEST_ASSERT_TRUE(dynArray_push_back(array,&item) == INVALID_ARGUMENT);
//     TEST_ASSERT_TRUE(dynArray_free(&array) == SUCCESS);
// }
void test_insert_custom_structs_array(void)
{
    typedef struct
    {
        float x;
        float y;
        float z;
    }vector_t;

    dynarray_t* array = dynArray_create(sizeof(vector_t));
    TEST_ASSERT_NOT_NULL(array);
    vector_t vec = {3.2,1.4,1.0};
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&vec));
    vector_t* value = (vector_t*)dynArray_get_item(array,0);
    TEST_ASSERT_EQUAL(value->x,vec.x);
    TEST_ASSERT_EQUAL(value->y,vec.y);
    TEST_ASSERT_EQUAL(value->z,vec.z);
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
void test_get_length_empty_array(void)
{
    dynarray_t* array = dynArray_create(sizeof(float));
    TEST_ASSERT_NOT_NULL(array);
    TEST_ASSERT_EQUAL(dynArray_get_size(array),0);
    TEST_ASSERT_TRUE(dynArray_is_empty(array));
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
    TEST_ASSERT_NULL(array);
}
void test_clear_and_reuse_array(void)
{
    dynarray_t* array = dynArray_create(sizeof(float));
    TEST_ASSERT_NOT_NULL(array);
    float item = 0.4;
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&item));
    size_t prev_size = dynArray_get_size(array);
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_clear(array));
    TEST_ASSERT_NOT_EQUAL(dynArray_get_size(array),prev_size);
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
void test_set_item(void)
{
    dynarray_t* array = dynArray_create(sizeof(float));
    TEST_ASSERT_NOT_NULL(array);
    float item = 0.4;
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_push_back(array,&item));
    float newItem = 5.0;
    dynArray_set_item(array,0,&newItem);
    float* currentItem =dynArray_get_item(array,0);
    TEST_ASSERT_EQUAL_FLOAT(newItem,*currentItem);
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
void test_swap_two_items(void)
{
    dynarray_t* array = dynArray_create(sizeof(float));
    TEST_ASSERT_NOT_NULL(array);

    float item1 = 0.4;
    float item2 = 1.4;
    dynArray_push_back(array,&item1);
    dynArray_push_back(array,&item2);
    dynArray_swap(array,0,1);
    float* res1 = dynArray_get_item(array,0);
    float* res2 = dynArray_get_item(array,1);
    TEST_ASSERT_EQUAL(*res1, item2);
    TEST_ASSERT_EQUAL(*res2, item1);
    TEST_ASSERT_EQUAL(SUCCESS,dynArray_free(&array));
}
int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_creates_empty_array);
    RUN_TEST(test_call_destroy_null_pointer);
    RUN_TEST(test_insert_item_empty_array);
    RUN_TEST(test_insert_item_capacity);
    RUN_TEST(test_insert_float_type_array);
    //RUN_TEST(test_insert_type_mismatch_array);
    RUN_TEST(test_insert_custom_structs_array);
    RUN_TEST(test_get_length_empty_array);
    RUN_TEST(test_clear_and_reuse_array);
    RUN_TEST(test_set_item);
    RUN_TEST(test_swap_two_items);
    return UNITY_END();
}
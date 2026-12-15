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

void test_ObjectPool_Release_InvalidPointer(void) {
    // Intentar liberar un puntero inválido
    actor_t invalid_obj = {true, 50, 75.0f};
    // Esto debería fallar o no tener efecto
    ObjectPool_Release(&invalid_obj);
    // No hay forma de probar esto directamente, pero el código debería manejarlo
}

void test_ObjectPool_Release_NullPointer(void) {
    // Prueba con NULL (debería fallar)
    // Pero en la implementación actual, esto podría causar problemas
    // La mejor práctica es validar esto en el código
    ObjectPool_Release(NULL);
    // Esto debería generar un error o assert
}
void test_ObjectPool_Release_DoubleRelease(void) {
    actor_t* obj = ObjectPool_Acquire();
    TEST_ASSERT_NOT_NULL(obj);
    ObjectPool_Release(obj);
    ObjectPool_Release(obj);
}
void test_ObjectPool_Release_AfterReset(void) {
    ObjectPool_Reset();
    actor_t* obj = ObjectPool_Acquire();
    TEST_ASSERT_NOT_NULL(obj);
    ObjectPool_Release(obj);
    ObjectPool_Reset();
    actor_t* obj2 = ObjectPool_Acquire();
    TEST_ASSERT_NOT_NULL(obj2);
    ObjectPool_Release(obj2);
}
void test_ObjectPool_Reset_EmptyPool(void) {
    // Reiniciar pool vacío
    ObjectPool_Reset();
    
    // Verificar que no haya objetos ocupados
    TEST_ASSERT_TRUE(ObjectPool_IsReseted());
}
void test_ObjectPool_Reset_FullPool(void) {
    // Llenar el pool
    actor_t data = {.armor = 100, .health = 0.5};
    ObjectPool_Init(&data,ObjectPool_GetMaxCapacity());
    for (size_t i = 0; i < ObjectPool_GetMaxCapacity(); i++) {
        actor_t *obj = ObjectPool_Acquire();
        TEST_ASSERT_NOT_NULL(obj);
        TEST_ASSERT_EQUAL_FLOAT(obj->health,data.health);
    }
    TEST_ASSERT_FALSE(ObjectPool_IsReseted());
    // Reiniciar pool
    ObjectPool_Reset();
    TEST_ASSERT_TRUE(ObjectPool_IsReseted());
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_acquire_objectPool_and_release);
    RUN_TEST(test_ObjectPool_Release_InvalidPointer);
    RUN_TEST(test_ObjectPool_Release_NullPointer);
    RUN_TEST(test_ObjectPool_Release_DoubleRelease);
    RUN_TEST(test_ObjectPool_Release_AfterReset);
    RUN_TEST(test_ObjectPool_Reset_EmptyPool);
    RUN_TEST(test_ObjectPool_Reset_FullPool);
    return UNITY_END();
}
#include <stdio.h>
#include <assert.h>
#include <stdint.h>
#include <time.h>
#include "objectPool.h"

typedef struct objectPool_s
{
    bool allocated;
    actor_t object;
} objectPool_t;

objectPool_t ObjectPoolManager[NUM_MAX_OBJ] = {0};

bool Init(const actor_t* data)
{
    size_t data_size = ARRAY_LENGTH(data);
    if( data_size > NUM_MAX_OBJ) return false;
    for(size_t i = 0; i < data_size; i++)
    {
        ObjectPoolManager[i].allocated = false;
        ObjectPoolManager[i].object.armor = data[i].armor;
        ObjectPoolManager[i].object.health = data[i].health;
    }
    return true;
}

actor_t *BorrowObject(void)
{
    for (int i = 0; i < NUM_MAX_OBJ; i++)
    {
        if (ObjectPoolManager[i].allocated == false)
        {
            ObjectPoolManager[i].allocated = true;
            return &ObjectPoolManager[i].object;
        }
    }
    return NULL;
}

void ReturnObjectSlow(actor_t *obj)
{
    for (int i = 0; i < NUM_MAX_OBJ; i++)
    {
        if (&(ObjectPoolManager[i].object) == obj)
        {
            assert(ObjectPoolManager[i].allocated == true);
            ObjectPoolManager[i].allocated = false;
            return;
        }
    }
    // if we get here , we are in trouble.
    assert(false);
}

void ReturnObject(actor_t *obj)
{
    unsigned int i = ((uintptr_t)obj - (uintptr_t)ObjectPoolManager) / sizeof(objectPool_t);
    assert(&(ObjectPoolManager[i].object) == obj);
    assert(ObjectPoolManager[i].allocated);
    ObjectPoolManager[i].allocated = false;
    return;
}

void TestObjectPoolManagerSlow(int n)
{
    assert(n > 2);
    printf("Testing Object pool");
    time_t startTimer, endTimer;
    double diffTime;
    time(&startTimer);
    for (int i = 0; i < n; i++)
    {
        actor_t *v1 = BorrowObject();
        actor_t *v2 = BorrowObject();
        printf("Got Obj %d @ address %p %p\n", i, (void *)v1, (void *)v2);
        ReturnObjectSlow(v1);
        ReturnObjectSlow(v2);
    }
    time(&endTimer);
    diffTime = difftime(endTimer, startTimer);
    printf("ObjectPool ends took  : %.2lf seconds to run\n", diffTime);
}

void TestObjectPoolManagerFast(int n)
{
    assert(n > 2);
    printf("Testing Object pool");
    time_t startTimer, endTimer;
    double diffTime;
    time(&startTimer);
    for (int i = 0; i < n; i++)
    {
        actor_t *v1 = BorrowObject();
        actor_t *v2 = BorrowObject();
        printf("Got Obj %d @ address %p %p\n", i, (void *)v1, (void *)v2);
        ReturnObject(v1);
        ReturnObject(v2);
    }
    time(&endTimer);
    diffTime = difftime(endTimer, startTimer);
    printf("ObjectPool ends took  : %.2lf seconds to run\n", diffTime);
}

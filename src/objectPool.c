#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include <stdint.h>
#include <time.h>
#include "objectPool.h"

typedef struct objectPool_s
{
    bool allocated;
    actor_t object;
} objectPool_t;

#define MAX_POOL_CAPACITY 10
objectPool_t ObjectPoolManager[MAX_POOL_CAPACITY] = {0};

size_t ObjectPool_GetMaxCapacity()
{
    return MAX_POOL_CAPACITY;
}
bool ObjectPool_IsReseted()
{
    for(size_t i = 0; i < MAX_POOL_CAPACITY;i++)
    {
        if (ObjectPoolManager[i].allocated == true)
        {
            return false;
        }
    }
    return true;
}

bool ObjectPool_Init(const actor_t *data, size_t num_objects)
{
    if (num_objects > MAX_POOL_CAPACITY)
    {
        num_objects = MAX_POOL_CAPACITY;
    }
    // what happen if data_size is less than max_obj?
    for (size_t i = 0; i < num_objects; i++)
    {
        ObjectPoolManager[i].allocated = false;
        ObjectPoolManager[i].object.init = true;
        ObjectPoolManager[i].object.armor = data->armor;
        ObjectPoolManager[i].object.health = data->health;
    }
    return true;
}

actor_t *ObjectPool_Acquire(void)
{
    for (size_t i = 0; i < MAX_POOL_CAPACITY; i++)
    {
        if (!ObjectPoolManager[i].allocated && ObjectPoolManager[i].object.init)
        {
            ObjectPoolManager[i].allocated = true;
            return &ObjectPoolManager[i].object;
        }
    }
    return NULL;
}

void ObjectPool_Release(actor_t *obj)
{
    if(obj == NULL) return;
    unsigned int i = ((uintptr_t)obj - (uintptr_t)ObjectPoolManager) / sizeof(objectPool_t);
    if(i > MAX_POOL_CAPACITY) return;
    assert(&(ObjectPoolManager[i].object) == obj);
    assert(ObjectPoolManager[i].allocated);
    ObjectPoolManager[i].allocated = false;
    return;
}

void ObjectPool_Reset(void)
{
    for(size_t i = 0; i < MAX_POOL_CAPACITY;i++)
    {
        ObjectPoolManager[i].allocated = false;
    }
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
        actor_t *v1 = ObjectPool_Acquire();
        actor_t *v2 = ObjectPool_Acquire();
        printf("Got Obj %d @ address %p %p\n", i, (void *)v1, (void *)v2);
        ObjectPool_Release(v1);
        ObjectPool_Release(v2);
    }
    time(&endTimer);
    diffTime = difftime(endTimer, startTimer);
    printf("ObjectPool ends took  : %.2lf seconds to run\n", diffTime);
}

#ifndef OBJECTPOOL_H
#define OBJECTPOOL_H

#include <stdbool.h>
#include <stdlib.h>

#define ARRAY_LENGTH(x) (sizeof(x) / sizeof((x)[0]))
typedef struct
{
    bool init;
    int armor;
    float health;
}actor_t;

typedef struct objectPool_s objectPool_t;

bool ObjectPool_Init(const actor_t* data,size_t num_objects);

actor_t* ObjectPool_Acquire(void);

void ObjectPool_Release(actor_t* obj);

void ObjectPool_Reset(void);

size_t ObjectPool_GetMaxCapacity();

bool ObjectPool_IsReseted();

// Tests
void TestObjectPoolManagerFast(int n);

#endif

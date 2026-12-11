#ifndef OBJECTPOOL_H
#define OBJECTPOOL_H

#include <stdbool.h>

#define NUM_MAX_OBJ 10
#define ARRAY_LENGTH(x) (sizeof(x)/sizeof(x[0]))
typedef struct
{
    int armor;
    float health;
}actor_t;
typedef struct objectPool_s objectPool_t;

bool Init(const actor_t* data);
actor_t* BorrowObject(void);

void ReturnObjectSlow(actor_t* obj);

void ReturnObject(actor_t* obj);

// Tests
void TestObjectPoolManagerSlow(int n);
void TestObjectPoolManagerFast(int n);

#endif

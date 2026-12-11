#ifndef OBJECTPOOL_H
#define OBJECTPOOL_H

#define NUM_MAX_OBJ 10

typedef struct
{
    int armor;
    float health;
}actor_t;
typedef struct objectPool_s objectPool_t;

void Init(void);
actor_t* BorrowObject(void);

void ReturnObjectSlow(actor_t* obj);

void ReturnObject(actor_t* obj);

// Tests
void TestObjectPoolManagerSlow(int n);
void TestObjectPoolManagerFast(int n);

#endif

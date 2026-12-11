#ifndef OBJECTPOOL_H
#define OBJECTPOOL_H

#define NUM_MAX_OBJ 10

typedef struct vector3_s vector3_t;
typedef struct objectPool_s objectPool_t;

vector3_t* BorrowObject(void);

void ReturnObjectSlow(vector3_t* obj);

void ReturnObject(vector3_t* obj);

// Tests
void TestObjectPoolManagerSlow(int n);
void TestObjectPoolManagerFast(int n);

#endif

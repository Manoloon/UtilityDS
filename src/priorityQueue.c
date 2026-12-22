#include "priorityQueue.h"
#include <stdbool.h>

typedef struct priorityQueue_t
{
    void** data;
    int size;
    int capacity;
    // delegamos la definicion de prioridad al usuario
    int (*compare)(const void*, const void*);
}priorityQueue_t;

// burbujea hacia arriba 
static void pq_heapify_up(priorityQueue_t* pq,int index)
{
    if (index <=0) return;
    int parent = (index -1) /2;
    if(pq->compare(pq->data[index],pq->data[parent]) < 0)
    {
        void* temp = pq->data[index];
        pq->data[index] = pq->data[parent];
        pq->data[parent] = temp;
        pq_heapify_up(pq,parent);
    }
}
// al hacer dequeue se hace burbujeo hacia abajo por la prioridad
static void pq_heapify_down(priorityQueue_t* pq,int index)
{
    int left = 2 * index + 1;
    int right = 2 * index + 2;
    int smallest = index;

    if(left < pq->size && pq->compare(pq->data[left],pq->data[smallest]) < 0)
    {
        smallest = left;
    }
    if(right < pq->size && pq->compare(pq->data[right],pq->data[smallest]) < 0)
    {
        smallest = right;
    }
    if(smallest != index)
    {
        void* temp = pq->data[index];
        pq->data[index] = pq->data[smallest];
        pq->data[smallest] = temp;
        pq_heapify_down(pq,smallest);
    }
}

priorityQueue_t * pq_create(int capacity, int(* compare)(const void *, const void *))
{
    if(compare == NULL) return NULL;
    priorityQueue_t* pq = malloc(sizeof(struct priorityQueue_t));
    if (pq == NULL)
    {
        return NULL;
    }
    pq->data = malloc(capacity * sizeof(void*));
    if(pq->data == NULL)
    {
        free(pq);
        return NULL;
    }
    pq->size = 0;
    pq->capacity = capacity;
    pq->compare = compare;
    return pq;
}

void pq_destroy(priorityQueue_t* pq)
{
    if(pq == NULL) return;
    if (pq->data != NULL)
    {
        free(pq->data);
    }
    free(pq);
}

void pq_enqueue(priorityQueue_t* pq,void* item)
{
    if(pq == NULL) return;
    if (pq->size  >= pq->capacity)
    {
        int new_capacity = pq->capacity * 2;
        void** new_data = realloc(pq->data,new_capacity * sizeof(void*));
        if(new_data == NULL)
        {
            return;
        }
        pq->data = new_data;
        pq->capacity *= 2;
    }
    pq->data[pq->size] = item;
    pq_heapify_up(pq,pq->size);
    pq->size++;
}

void* pq_dequeue(priorityQueue_t* pq)
{
    if(pq == NULL) return NULL;
    if(pq->size <= 0) return NULL;
    void* result = pq->data[0];
    pq->size--;
    if(pq->size > 0)
    {
        pq->data[0] = pq->data[pq->size];
        pq_heapify_down(pq,0);
    }
    return result;
}

void* pq_peek(priorityQueue_t* pq)
{
    if(pq == NULL ) return NULL;
    if(pq->size <= 0) return NULL;
    return pq->data[0];
}

bool pq_is_empty(priorityQueue_t* pq)
{
    if(pq == NULL ) return true;
    return pq->size <= 0;
}

int pq_size(priorityQueue_t* pq)
{
    if(pq == NULL ) return -1;
    return pq->size;
}
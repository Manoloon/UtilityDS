#ifndef PRIORITYQUEUE_H
#define PRIORITYQUEUE_H

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

/*
Priority Queue (High and low)
*/
typedef struct priorityQueue_t priorityQueue_t;
// min-heap
priorityQueue_t* pq_create(int capacity, int (*compare)(const void*,const void*));
void pq_destroy(priorityQueue_t* pq);
void pq_enqueue(priorityQueue_t* pq,void* item);
void* pq_dequeue(priorityQueue_t* pq);
void* pq_peek(priorityQueue_t* pq);
bool pq_is_empty(priorityQueue_t* pq);
int pq_size(priorityQueue_t* pq);

#endif

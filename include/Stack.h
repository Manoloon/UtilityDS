#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
/*
Stack
*/
#define MAX_NAME_CHAR 20
typedef struct snode_s snode_t;
typedef struct stack_s stack_t;

stack_t* stack_create(int capacity);

void* stack_peek(stack_t* stack);

void stack_push(stack_t* stack,void *data, const char *name);

void* stack_pop(stack_t* stack);

bool stack_is_empty(stack_t* stack);

void stack_destroy(stack_t** stack);

#endif

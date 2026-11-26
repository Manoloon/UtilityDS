#include "stack.h"

typedef struct snode_s
{
    void *data;
    char name[MAX_NAME_CHAR];
} snode_t;

typedef struct stack_s
{
    size_t size;
    size_t capacity;
    snode_t *items;
} stack_t;

stack_t *stack_create(int capacity)
{
    stack_t *s = (stack_t *)malloc(sizeof(stack_t));
    if (s == NULL)
    {
        printf("stack_create : failed to malloc an stack\n");
        return NULL;
    }
    s->size = 0;
    s->capacity = capacity;
    s->items = NULL;
    if(capacity > 0)
    {
        s->items = (snode_t *)malloc(sizeof(snode_t) * capacity);
        if (s->items == NULL)
        {
            printf("stack_create : failed to malloc stack items\n");
            free(s);
            return NULL;
        }
    }
    return s;
}

void *stack_peek(stack_t *stack)
{
    if (stack->size -1 == 0)
        return NULL;
    return stack->items[stack->size].data;
}

void stack_push(stack_t *stack, void *data, const char *name)
{
    if (stack->capacity == stack->size - 1)
    {
        stack->size *= 2;
        stack->items = (snode_t *)realloc(stack->items, sizeof(snode_t) * stack->size);
        if (!stack->items)
        {
            printf("push : Memory allocation failed for stack expansion\n");
            exit(EXIT_FAILURE);
        }
    }
    snode_t node = {.data = data, .name = {*name}};
    stack->items[stack->size -1] = node;
    stack->size++;
}

void* stack_pop(stack_t *stack)
{
    if (stack->size > 0)
    {
        stack->size--;
        return &stack->items[stack->size].data;
    }
    return NULL;
}

bool stack_is_empty(stack_t *stack)
{
    if(stack == NULL)
    {
        return true;
    }
    return stack->size == 0;
}

void stack_destroy(stack_t **stack)
{
    if(stack == NULL || *stack == NULL)
    {
        return;
    }
    if(!stack_is_empty(*stack))
    {
        free((*stack)->items);
        (*stack)->items = NULL;
    }
    free(*stack);
    *stack = NULL;
}

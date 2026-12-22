#include "linkedList.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct linkedlist_t
{
    void *data;
    struct linkedlist_t *next;
} linkedlist_t;

linkedlist_t *singly_linked_list_create(void *root_data)
{
    linkedlist_t *root = malloc(sizeof(linkedlist_t));
    if (root == NULL)
    {
        printf("linked list : failed to create\n");
        return NULL;
    }
    root->data = (root_data == NULL) ? NULL : root_data;
    root->next = NULL;
    return root;
}
void singly_linked_list_destroy(linkedlist_t *linkedlist)
{
    if (linkedlist == NULL)
    {
        return;
    }
    // check if linkedlist->next is NULL
    // have to iterate throught out all linked list node to free them.
}
void singly_linked_list_push_front(linkedlist_t *linkedlist, void *new_data)
{
}
void singly_linked_list_push_back(linkedlist_t *linkedlist, void *new_data)
{
}
void *singly_linked_list_pop_front(linkedlist_t *linkedlist)
{
    return NULL;
}
void *singly_linked_list_pop_back(linkedlist_t *linkedlist)
{
    return NULL;
}
void *singly_linked_list_front(linkedlist_t *linkedlist)
{
    return NULL;
}
void *singly_linked_list_back(linkedlist_t *linkedlist)
{
    return NULL;
}
void singly_linked_list_insert(linkedlist_t *linkedlist, void *new_data, int position)
{
}
void singly_linked_list_remove(linkedlist_t *linkedlist, int position)
{
}
int singly_linked_list_size(linkedlist_t *linkedlist)
{
    return 0;
}
bool singly_linked_list_empty(linkedlist_t *linkedlist)
{
    return false;
}
bool singly_linked_list_clear(linkedlist_t *linkedlist)
{
    return false;
}
void *singly_linked_list_find(linkedlist_t *linkedlist, int position)
{
    return NULL;
}
bool singly_linked_list_contains(linkedlist_t *linkedlist, void *data)
{
    return false;
}
void singly_linked_list_reverse(linkedlist_t *linkedlist)
{
}
void singly_linked_list_sort(linkedlist_t *linkedlist)
{
}
#include "linkedList.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include "linkedList.h"

typedef struct list_node_t
{
    void *data;
    struct list_node_t *next;
} list_node_t;

typedef struct linkedlist_t
{
    list_node_t *head;
    list_node_t *tail;
    size_t size;
} linkedlist_t;

linkedlist_t *singly_linked_list_create(void *root_data)
{
    linkedlist_t *root = malloc(sizeof(linkedlist_t));
    if (root == NULL)
    {
        printf("linked list : failed to create\n");
        return NULL;
    }

    if (root_data == NULL)
    {
        root->head = NULL;
        root->tail = NULL;
        root->size = 0;
        return root;
    }

    list_node_t *head = malloc(sizeof(list_node_t));
    if (head == NULL)
    {
        free(root);
        return NULL;
    }
    head->data = root_data;
    head->next = NULL;
    root->head = head;
    root->tail = head;
    root->size = 1;
    return root;
}

void singly_linked_list_destroy(linkedlist_t **linkedlist)
{
    if (*linkedlist == NULL || linkedlist == NULL)
    {
        printf("linked List is NULL\n");
        return;
    }
    list_node_t *current = (*linkedlist)->head;
    while (current != NULL)
    {
        list_node_t *temp = current;
        current = current->next;
        free(temp);
    }
    (*linkedlist)->head = NULL;
    (*linkedlist)->tail = NULL;
    (*linkedlist)->size = 0;
    free(*linkedlist);
    (*linkedlist) = NULL;
}

void singly_linked_list_insert(linkedlist_t *linkedlist, void *new_data, int position)
{
    if (linkedlist == NULL || new_data == NULL)
    {
        return;
    }
}
void singly_linked_list_insert_head(linkedlist_t *linkedlist, void *new_data)
{
    if (linkedlist == NULL || new_data == NULL)
        return;

    list_node_t *new_head = malloc(sizeof(list_node_t));
    if (new_head == NULL)
        return;
    new_head->data = new_data;

    // no head
    if (linkedlist->head == NULL)
    {
        new_head->next = NULL;
        linkedlist->head = new_head;
        linkedlist->tail = new_head;
        linkedlist->size++;
    }
    else // new head
    {
        list_node_t *temp = linkedlist->head;
        new_head->next = temp;
        linkedlist->head = new_head;
        linkedlist->size++;
    }
}
void singly_linked_list_insert_tail(linkedlist_t *linkedlist, void *new_data)
{
    if (linkedlist == NULL || new_data == NULL)
        return;
    list_node_t *new_tail = malloc(sizeof(list_node_t));
    if (new_tail == NULL)
        return;
    new_tail->data = new_data;
    new_tail->next = NULL;
    if (linkedlist->head == NULL)
    {
        linkedlist->head = new_tail;
    }
    else
    {
        linkedlist->tail->next = new_tail;
    }
    linkedlist->tail = new_tail;
    linkedlist->size++;
}

void singly_linked_list_remove(linkedlist_t *linkedlist, int position)
{
}

void singly_linked_list_remove_head(linkedlist_t *linkedlist)
{
}
void singly_linked_list_remove_tail(linkedlist_t *linkedlist)
{
}
bool singly_linked_list_empty(const linkedlist_t *linkedlist)
{
    if (linkedlist == NULL)
        return true;
    return linkedlist->head == NULL;
}
bool singly_linked_list_clear(linkedlist_t *linkedlist)
{
    return false;
}
size_t singly_linked_list_size(const linkedlist_t *linkedlist)
{
    if (linkedlist == NULL)
        return 0;
    return linkedlist->size;
}
void *singly_linked_list_find(linkedlist_t *linkedlist, int position)
{
    if (linkedlist == NULL || linkedlist->size == 0)
    {
        return NULL;
    }
    if (position > linkedlist->size) 
    {
        return NULL;
    }

    list_node_t *current = linkedlist->head;
    for(int i = 0; i != position;i++)
    {
        current = current->next;
    }
    return current->data;
}
bool singly_linked_list_contains(linkedlist_t *linkedlist, void *data)
{
    if (linkedlist == NULL || data == NULL)
    {
        return false;
    }

    list_node_t *current = linkedlist->head;
    while (current != NULL)
    {
        // printf("link->data = %p\n", (void*)current->data);
        // printf("data      = %p\n", (void*)data);
        // printf("equal = %d\n", current->data == data);
        if (current->data == data)
        {
            return true;
        }
        current = current->next;
    }
    return false;
}
void singly_linked_list_reverse(linkedlist_t *linkedlist)
{
}

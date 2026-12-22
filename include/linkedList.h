#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
/*
    Single Linked-list
*/
typedef struct linkedlist_t linkedlist_t;

linkedlist_t* singly_linked_list_create(void* root_data);
void singly_linked_list_destroy(linkedlist_t* linkedlist);
void singly_linked_list_push_front(linkedlist_t* linkedlist,void* new_data);
void singly_linked_list_push_back(linkedlist_t* linkedlist,void* new_data);
void* singly_linked_list_pop_front(linkedlist_t* linkedlist);
void* singly_linked_list_pop_back(linkedlist_t* linkedlist);
//linkedlist_t* singly_linked_list_get();
void* singly_linked_list_front(linkedlist_t* linkedlist);
void* singly_linked_list_back(linkedlist_t* linkedlist);
void singly_linked_list_insert(linkedlist_t* linkedlist,void* new_data,int position);
void singly_linked_list_remove(linkedlist_t* linkedlist,int position);
int singly_linked_list_size(linkedlist_t* linkedlist);
bool singly_linked_list_empty(linkedlist_t* linkedlist);
bool singly_linked_list_clear(linkedlist_t* linkedlist);
void* singly_linked_list_find(linkedlist_t* linkedlist,int position);
bool singly_linked_list_contains(linkedlist_t* linkedlist,void* data);
void singly_linked_list_reverse(linkedlist_t* linkedlist);
//singly_linked_list_foreach
void singly_linked_list_sort(linkedlist_t* linkedlist);
/*
void LL_add(const char* item)
{
    linkedlist_t* new_item_ptr;
    new_item_ptr = malloc(sizeof(linkedlist_t));
    if(new_item_ptr == NULL)
    {
        fprintf(stderr,"Memory Allocation failed\n");
        exit(1);
    }
    strncpy(new_item_ptr->data,item,MAX_ITEM_LENGTH-1);
    new_item_ptr->next_ptr = first_ptr;
    first_ptr = new_item_ptr;
}

struct linkedlist_t* LL_find(char* name)
{
    struct linkedlist_t* current_ptr = first_ptr;
    while(current_ptr->next_ptr != NULL && 
        (strcmp(current_ptr->data,name) != 0))
    {
        current_ptr = current_ptr->next_ptr;
    }
    return current_ptr;
}

void LL_remove(char* name)
{
    struct linkedlist_t* current = first_ptr;
    struct linkedlist_t* prev = NULL;
    while (current != NULL)
    {
       if(strcmp(current->data,name)==0)
       {
        if(prev == NULL)
        {
            first_ptr = current->next_ptr;
        }
        else
        {
            prev->next_ptr = current->next_ptr;
        }
        free(current);
        return;
       }
       prev = current;
       current = current->next_ptr;
    }
}*/

// pointer to pointer approach
// void torvald_remove(Node **head, Node* target)
// {
//     Node** indirect = head;
//     while(*indirect != target)
//     {
//         indirect = &(*indirect)->next;
//     }
//     *indirect = target->next;
// }
/*
void PrintItems()
{
    struct linkedlist_t* current_nextPtr = first_ptr;
    while (current_nextPtr != NULL)
    {
        printf("item %s\n",current_nextPtr->data);
        current_nextPtr = current_nextPtr->next_ptr;
    }
}*/

#endif

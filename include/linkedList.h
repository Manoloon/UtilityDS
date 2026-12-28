#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <stdbool.h>
#include <stdint.h>
/*
    Single Linked-list
*/
typedef struct list_node_t list_node_t;
typedef struct linkedlist_t linkedlist_t;

linkedlist_t* singly_linked_list_create(void* root_data);
void singly_linked_list_destroy(linkedlist_t* linkedlist);

void singly_linked_list_insert(linkedlist_t* linkedlist,void* new_data,int position);
void singly_linked_list_insert_head(linkedlist_t* linkedlist,void* new_data);
void singly_linked_list_insert_tail(linkedlist_t* linkedlist,void* new_data);

void singly_linked_list_remove(linkedlist_t* linkedlist,int position);
void singly_linked_list_remove_head(linkedlist_t* linkedlist);
void singly_linked_list_remove_tail(linkedlist_t* linkedlist);

void singly_linked_list_reverse(linkedlist_t* linkedlist);

void* singly_linked_list_find(linkedlist_t* linkedlist,int position);
bool singly_linked_list_contains(linkedlist_t* linkedlist,void* node);

bool singly_linked_list_empty(const linkedlist_t* linkedlist);
bool singly_linked_list_clear(linkedlist_t* linkedlist);
size_t singly_linked_list_size(const linkedlist_t* linkedlist);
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
    strncpy(new_item_ptr->node,item,MAX_ITEM_LENGTH-1);
    new_item_ptr->next_ptr = first_ptr;
    first_ptr = new_item_ptr;
}

struct linkedlist_t* LL_find(char* name)
{
    struct linkedlist_t* current_ptr = first_ptr;
    while(current_ptr->next_ptr != NULL && 
        (strcmp(current_ptr->node,name) != 0))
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
       if(strcmp(current->node,name)==0)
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
        printf("item %s\n",current_nextPtr->node);
        current_nextPtr = current_nextPtr->next_ptr;
    }
}*/

#endif

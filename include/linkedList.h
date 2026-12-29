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
void singly_linked_list_destroy(linkedlist_t** linkedlist);

void singly_linked_list_insert(linkedlist_t* linkedlist,void* new_data,int position);
void singly_linked_list_insert_head(linkedlist_t* linkedlist,void* new_data);
void singly_linked_list_insert_tail(linkedlist_t* linkedlist,void* new_data);

void singly_linked_list_remove(linkedlist_t* linkedlist,int position);
void singly_linked_list_remove_head(linkedlist_t* linkedlist);
void singly_linked_list_remove_tail(linkedlist_t* linkedlist);

void singly_linked_list_reverse(linkedlist_t* linkedlist);
/// @brief Find item by the position 
/// @param linkedlist 
/// @param position : root is 0
/// @return 
void* singly_linked_list_find(linkedlist_t* linkedlist,int position);
bool singly_linked_list_contains(linkedlist_t* linkedlist,void* node);

bool singly_linked_list_empty(const linkedlist_t* linkedlist);
bool singly_linked_list_clear(linkedlist_t* linkedlist);
size_t singly_linked_list_size(const linkedlist_t* linkedlist);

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

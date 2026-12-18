#ifndef TREE_H
#define TREE_H

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
typedef struct tree_node_t tree_node_t;
static tree_node_t* root = NULL;

char* SaveString(char* string);

void insert(tree_node_t** node, char* word);

void Tree_find(char* name);

void printTree(tree_node_t* top);

int TestTree(int argc,char* argv[]);

#endif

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

/*
PQ-013	Insertar tres elementos	Tamaño 3
PQ-014	Extraer un elemento	Tamaño decrementa en 1
PQ-015	Extraer todos los elementos	Cola vacía

PQ-018	Insertar un único elemento	Se convierte en la raíz
PQ-019	Insertar un elemento menor que la raíz	El nuevo elemento pasa a ser raíz
PQ-020	Insertar un elemento mayor que la raíz	La raíz permanece igual
PQ-021	Insertar elementos en orden ascendente	La raíz contiene el mínimo
PQ-022	Insertar elementos en orden descendente	La raíz contiene el mínimo
PQ-023	Insertar elementos aleatorios	Se mantiene la propiedad del heap
PQ-024	Insertar elementos con valores duplicados	Se aceptan correctamente
PQ-025	Insertar muchos elementos	Se realizan correctamente los redimensionamientos
PQ-026	Insertar cuando realloc falla	La cola permanece intacta
PQ-027	Insertar NULL	Rechazo, si decides prohibir elementos NULL

PQ-028	Extraer de una cola vacía	Devuelve NULL
PQ-029	Extraer el único elemento	Devuelve ese elemento
PQ-030	Extraer de una cola con dos elementos	Devuelve el mínimo
PQ-031	Extraer de una cola con tres elementos	Devuelve el mínimo

PQ-032	Extraer repetidamente	Devuelve elementos ordenados
int values[] = {10, 5, 20, 2, 8, 1, 15};
resultado esperado : 1 2 5 8 10 15 20

PQ-033	Extraer todos los elementos	La cola termina vacía
PQ-034	Extraer con valores duplicados	Devuelve todos los elementos
PQ-035	Extraer después de varios redimensionamientos	Mantiene el orden correcto
PQ-036	Extraer el último elemento	No accede fuera del array

PQ-037	Peek en cola vacía	NULL
PQ-038	Peek en cola con un elemento	Devuelve ese elemento
PQ-039	Peek en cola con varios elementos	Devuelve el mínimo
PQ-040	Ejecutar peek varias veces	Siempre devuelve el mismo elemento
PQ-041	Peek después de insertar	Devuelve el nuevo mínimo si corresponde
PQ-042	Peek después de dequeue	Devuelve el siguiente mínimo
PQ-043	Peek no modifica el tamaño	Tamaño permanece igual

PQ-044	Insertar dos elementos	No necesita realloc
PQ-045	Insertar un tercer elemento	Duplica capacidad
PQ-046	Insertar cinco elementos	Se producen nuevos redimensionamientos
PQ-047	Extraer después de redimensionar	Funciona correctamente
PQ-048	Redimensionar con realloc fallido	No pierde los elementos existentes
PQ-049	Redimensionar múltiples veces	No hay corrupción de memoria

PQ-050	Cola de enteros	Orden correcto
PQ-051	Cola de floats	Orden correcto
PQ-052	Cola de estructuras	Orden correcto según compare
PQ-053	Cola de strings	Orden lexicográfico
PQ-054	Comparador inverso	Funciona como Max-Heap
PQ-055	Comparador por campo de estructura	Prioridad según el campo indicado

*/
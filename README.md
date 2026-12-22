# Utility DataStructures 
* Compiling as a library to use as FindPackage(UtilityDS)
* ```cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=D:/Coding/msys64/mingw64/bin/gcc.exe -DCMAKE_INSTALL_PREFIX=D:/Coding/msys64/mingw64 ```
* O con mingw :   ``` cmake -S . -B build-mingw -G "MinGW Makefiles" -DCMAKE_C_COMPILER=c:/msys64/mingw64/bin/gcc.exe -DCMAKE_INSTALL_PREFIX=c:/msys64/mingw64  ```
* ```cmake --build build ```
* ```cmake --install build```

## Dynamic Array Datastructure
* Dynamic array Contract
* | Propiedad         | Decisión |
* | Capacidad inicial | 4 elementos |
* | Crecimiento       | Duplicar capacidad |
* | Almacenamiento    | Memoria contigua |
* | Tipo de datos     | Genérico mediante void * |
* | Inserción         | Copia de bytes |
* | Acceso            | Puntero al elemento |
* | Propiedad de memoria | El vector administra su bloque interno |
* | Destrucción       | Libera el bloque completo |

## API
* dynarray_t* dynArray_create(size_t itemSize);
* size_t dynArray_get_length(dynarray_t* array);
* uint8_t dynArray_push_back(dynarray_t* array,const void* item);
* size_t dynArray_get_capacity(dynarray_t* array);
* void* dynArray_get_items(dynarray_t* array);
* void* dynArray_get_item(dynarray_t* array,size_t index);
* uint8_t dynArray_clear(dynarray_t* array);
* uint8_t dynArray_free(dynarray_t** array);
## WIP
* void set_item(dynarray_t* array,size_t index,void* newData);
* void* pop_back(dynarray_t* array);
* void remove(dynarray_t* array,size_t index);
* void resize(dynarray_t* array,size_t new_size);
* void reserve(dynarray_t* array, size_t size);

## Queue
* queue_t* create_queue()
* bool queue_is_empty(queue_t* q)
* bool enqueue(queue_t* q, const void* item)
* void* dequeue(queue_t* q)
* void* peek(queue_t* q)

## Stack
* stack_t* stack_create(int capacity)
* void* stack_peek(stack_t* stack)
* void stack_push(stack_t* stack,snode_t* item)
* snode_t stack_pop(stack_t* stack)
* bool stack_is_empty(stack_t* stack)
* void stack_destroy(stack_t* stack)

## Object Pool
* actor_t = {bool init,int armor,float health}
* bool ObjectPool_Init(const actor_t* data,size_t num_objects)
* actor_t* ObjectPool_Acquire(void)
* void ObjectPool_Release(actor_t* obj);
* void ObjectPool_Reset(void);
* size_t ObjectPool_GetMaxCapacity();
* bool ObjectPool_IsReseted();

## Priority Queue
# Min and Max Heap
* priorityQueue_t* pq_create(int capacity, int (*compare)(const void*,const void*))
* void pq_destroy(priorityQueue_t* pq)
* void pq_enqueue(priorityQueue_t* pq,void* item)
* void* pq_dequeue(priorityQueue_t* pq)
* void* pq_peek(priorityQueue_t* pq)
* bool pq_is_empty(priorityQueue_t* pq)
* int pq_size(priorityQueue_t* pq)

## Linked List
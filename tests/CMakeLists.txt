include(FetchContent)
FetchContent_Declare(
    unity
    GIT_REPOSITORY https://github.com/ThrowTheSwitch/Unity.git
    GIT_TAG v2.7.0
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(unity)
add_executable(test_dynamicArray test_dynamicArray.c)
add_executable(test_queue test_queue.c)
add_executable(test_stack test_stack.c)
add_executable(test_objectPool test_ObjectPool.c)
add_executable(test_priorityQueue test_priorityQueue.c)
add_executable(test_linkedList test_linkedList.c)

target_link_libraries(test_dynamicArray PRIVATE UtilityDS unity)
target_link_libraries(test_queue PRIVATE UtilityDS unity)
target_link_libraries(test_stack PRIVATE UtilityDS unity)
target_link_libraries(test_objectPool PRIVATE UtilityDS unity)
target_link_libraries(test_priorityQueue PRIVATE UtilityDS unity)
target_link_libraries(test_linkedList PRIVATE UTILITYDS unity)

add_test(NAME DynamicArrayTests COMMAND test_dynamicArray)
add_test(NAME QueueTests COMMAND test_queue)
add_test(NAME StackTests COMMAND test_stack)
add_test(NAME ObjectPoolTests COMMAND test_objectPool)
add_test(NAME priorityQueueTests COMMAND test_priorityQueue)
add_test(NAME linkedListTests COMMAND test_linkedList)
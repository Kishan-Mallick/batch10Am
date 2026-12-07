
/*
    Dynamic memory Allocation

    In c -> Malloc(), calloc(), realloc() , free() -> <stdlib.h>

    In Cpp  -> new , delete

    java, pyton ,js -> new to dynamically allocate memory into the heap.

    garbage collection -> 
      
       Garbage Collection (GC) in Java is an automatic memory management process where the Java Virtual Machine (JVM) identifies and deletes unreachable objects from the heap to free up memory. Unlike languages like C or C++, developers do not need to manually allocate and deallocate memory, which reduces memory leaks and segmentation faults.


       malloc(int) -> malloc help us to dynamically allocate the memory into the heap. it accpect as argument of int type thet represent the size in bytes

       -> malloc(size of byte)

       -> malloc return the generic pointer -> void pointer -> can hold address of any type and can be type casted.

       -> if the suffiecient memory is not avilable malloc returns the null pointer.
*/

#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a = 10; // stack section

    int *ptr = (int*)malloc(sizeof(int));//heap section

    if(ptr == NULL)
    {
        printf("Error allocating the memory\n");
        return 0;
    }

    *ptr = 10;

    printf("value at ptr : %d\n",*ptr);

    free(ptr); // de-allocate

    return 0;
}
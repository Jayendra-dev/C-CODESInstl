//15.Explain memory leak, dangling pointer, wild pointer and null pointer with examples.
/*1. Memory Leak
Definition: A memory leak occurs when
 dynamically allocated memory is
  not released using delete or delete[],
   and the program loses the ability to access that memory.

Real-life example:

Imagine you rent a room but forget to return its keys. 
You cannot use the room anymore, but it remains occupied.
 Similarly, leaked memory remains occupied and unavailable for reuse.

Example:*/
#include <iostream>
using namespace std;

int main() {
    int* p = new int(100);

    p = nullptr;  // Lost access to allocated memory

    return 0;
}
#include <stdio.h>

int main() {
    int a = 5;
    int *ptr = &a; // Pointer to integer a

    printf("Address of a: %p\n", (void*)ptr);
    printf("Value using pointer: %d\n", *ptr); // Dereferencing the pointer to get the value of a
    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", &a);

    return 0;
}
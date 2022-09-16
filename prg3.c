#include <stdio.h>

typedef struct link
{
    int data;
    struct link *next;
} link;

int main()
{
    link A, B, C;
    A.data = 10;
    A.next = &B;
    B.data = 20;
    B.next = &C;
    C.data = 30;
    C.next = NULL;

    printf("The data in A: %d\n", A.data);
    printf("The data in B using A: %d\n", A.next->data);
    printf("The data in B: %d\n", B.data);
    printf("The data in C using B: %d\n", B.next->data);
    printf("The data in C: %d\n", C.data);

    return 0;
}

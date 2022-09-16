#include <stdio.h>

typedef struct 
{
    int v1;
    char v2;
    float v3;
    char v4[10];
} e1;

typedef union 
{
    int u1;
    char u2;
    float u3;
    char u4[10];
} e2;

int main()
{
    e1 A = {6, 'a', 5.67, "Welcome"};

    e2 B;
    B.u3 = 5.67;

    printf("Size of struct: %d\n", sizeof(A));
    printf("Size of union: %d\n", sizeof(B));
}

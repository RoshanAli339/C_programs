#include <stdio.h>
#include <stdlib.h>

typedef struct link
{
    int val;
    struct link *node;
}link;


int main()
{
    link *A = (link*) malloc(sizeof(link));
    link *B = (link*) malloc(sizeof(link));
    link *C = (link*) malloc(sizeof(link));
    A->val = 10;
    A->node = B;
    B->val = 20;
    B->node = C;
    C->val = 30;
    C->node = NULL;

    printf("Value of A: %d\n", A->val);
    printf("Value of B through A: %d\n", A->node->val);
    printf("Value of C through B: %d\n", B->node->val);
    return 0;
}

#include <stdio.h>
#include <math.h>

typedef struct ListNode
{
    int val;
    struct ListNode *next;
}
ListNode;

int numberGen(ListNode*);

int main()
{
    ListNode l1, l2, l3;
    l1.val = 2;
    l1.next = &l2;
    l2.val = 4;
    l2.next = &l3;
    l3.val = 3;
    l3.next = NULL;

    int num = numberGen(&l1);

    printf("Returned number is: %d\n", num);
    return 0;
}

int numberGen(ListNode *l)
{
    int num = l->val;
    ListNode *n = l->next;
    int i = 1;
    while (n != NULL)
    {
        printf("%d\n", num);
        num = num + (n->val * (int)pow(10, i));
        n = n->next;
        i++;
    }

    return num;
}
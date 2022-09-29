#include <stdio.h>

void swap(int, int);

int main()
{
    int a = 5, b= 10;
    printf("Before swapping using function: a: %d, b: %d\n", a, b);
    swap(a, b);
    printf("After swapping using function in main: a: %d, b: %d\n", a, b);

    int temp = a;
    a = b;
    b = temp;
    printf("After swapping in main function: a: %d, b: %d\n", a, b);
}

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("After swapping using function inside function: a: %d, b: %d\n",a ,b);
}
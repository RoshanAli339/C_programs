#include <stdio.h>

int factorial(int);
void revStr(char *str);
int fib(int);

int main()
{
    int n;
    printf("Enter a number to find its factorial of: ");
    scanf("%d", &n);
    printf("Factorial of %d is %d\n", n, factorial(n));

    printf("Enter number of terms of fibonacci series to print: ");
    scanf("%d", &n);
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", fib(i));
    }
    printf("\n");

    char str[30];

    printf("Enter a string: ");
    scanf(" %[^\n]s", str);
    printf("String is: %s\n", str);
    revStr(str);
}

int factorial(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    else
        return n * factorial(n - 1);
}

int fib(int n)
{
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fib(n - 1) + fib(n - 2);
}


void revStr(char *str)
{
    if (*str != '\0')
    {
        revStr(str+1);
        printf("%c", *str);
    }
    else
        return;
}
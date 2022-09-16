#include <stdio.h>

int max(int, int);
int prime(int);

int main()
{
    int a, b, x;
    printf("Enter two numbers to check the maximum: ");
    scanf("%d %d", &a, &b);
    int m = max(a, b);
    printf("The maximum of %d and %d is %d.\n", a, b, m);

    printf("Enter a number to check if it is prime or not: ");
    scanf("%d", &x);

    if (prime(x))
    {
        printf("%d is a prime number\n", x);
    }
    else
    {
        printf("%d is not a prime number\n", x);
    }
    
}

int max(int x, int y)
{
    if (x > y)
    {
        return x;
    }
    else if (x < y)
    {
        return y;
    }
}

int prime(int a)
{
    for (int i = 2; i <= a/2; ++i)
    {
        if (a % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
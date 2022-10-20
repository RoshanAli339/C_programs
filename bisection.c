#include <stdio.h>
#include <math.h>

float fun(float x)
{
    return ((2 * x * x * x) - (3 * x) - 5);
}

void bisection(float *x, float a, float b, int *itr)
{
    *x = (a + b) / 2;
    ++(*itr);
    printf("Iteration no. %3d X = %7.5f\n", *itr, *x);
}

int main()
{
    int iter = 0, maxItr;
    float x, a, b, allErr, x1;
    printf("Enter the values of a, b, allowed error and maximum iterations: ");
    scanf("%f %f %f %d", &a, &b, &allErr, &maxItr);
    bisection(&x, a, b, &iter);
    do
    {
        if (fun(a) * fun(x) < 0)
        {
            b = x;
        }
        else
            a = x;
        bisection(&x1, a, b, &iter);
        if (fabs(x1 - x) < allErr)
        {
            printf("After %d iterations, root = %6.4f\n", iter, x1);
            return 0;
        }
        x = x1;
    } while (iter < maxItr);
    printf("The solution does not converge or iterations not sufficient");
    return 1;
}
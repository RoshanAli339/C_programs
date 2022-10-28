#include <stdio.h>

int main()
{
    char str1[] = "I-LOVE-C";
    char str2[] = {'I', '-', 'L', 'O', 'V', 'E', '-', 'C'};
    printf("%d", sizeof(str1));
    printf("%d", sizeof(str2));
}
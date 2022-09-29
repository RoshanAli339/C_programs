#include <stdio.h>

int main()
{
    char file1[20], file2[20];
    printf("Enter first f ile name: ");
    scanf(" %[^\n]", file1);

    printf("Enter second file name: ");
    scanf(" %[^\n]", file2);

    FILE *f1, *f2;
    f1 = fopen(file1, "r");
    if (f1 == NULL)
    {
        printf("Cannot open file1\n");
        fclose(f1);
        return 1;
    }

    f2 = fopen(file2, "w");
    char ch = fgetc(f1);
    while (ch != EOF)
    {
        fputc(ch, f2);
        ch = fgetc(f1);
    }

    fclose(f1);
    fclose(f2);
}
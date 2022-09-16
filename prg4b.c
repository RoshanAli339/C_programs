#include <stdio.h>

int main()
{
    char file[20];
    printf("Enter file name: ");
    scanf(" %[^\n]", file);
    FILE *fp;
    fp = fopen(file, "r");
    if (fp == NULL)
    {
        printf("Cannot open file! ERROR\n");
        fclose(fp);
        return 1;
    }

    printf("The data in the file is: \n");
    char ch = fgetc(fp);
    while (ch != EOF)
    {
        putchar(ch);
        ch = fgetc(fp);
    }

    fclose(fp);
}
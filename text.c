#include <stdio.h>


int main()
{
    char text[50];
    char ch;
    int vowels, consonants, digits, spaces, words, lines;
    vowels = consonants = digits = spaces = 0;
    words = lines = 1;

    for (int i = 0; (ch = getchar()) != '.'; ++i)
    {
        if ((int)ch >= 48 && (int)ch <= 57)
        {
            digits++;
        } 
        else if (ch == ' ')
        {
            spaces++;
            words++;
        }
        else if (ch == '\n')
        {
            lines++;
            words++;
        }
        else
        {
            switch (ch)
            {
            case 'a': case 'e': case 'i': case 'o': case 'u': case 'A': case 'E': case 'I': case 'O': case 'U':
                vowels++;
                break;
            default:
                consonants++;
                break;
            }
        }
    }

    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);
    printf("Number of digits: %d\n", digits);
    printf("Number of whitespaces: %d\n", spaces);
    printf("Number of words: %d\n", words);
    printf("Number of lines: %d\n", lines);
    return 0;
}

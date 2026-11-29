#include <stdio.h>

int main()
{
    char str[100];
    int i, start = 0, len = 0;
    int max = 0, maxstart = 0;

    printf("Enter a sentence: ");
    scanf(" %99[^\n]", str);

    for(i = 0; ; i++)
    {
        if(str[i] == ' ' || str[i] == '\0')
        {
            if(len > max)
            {
                max = len;
                maxstart = start;
            }

            if(str[i] == '\0')
                break;

            start = i + 1;
            len = 0;
        }
        else
        {
            len++;
        }
    }

    printf("Longest word: ");

    for(i = maxstart; i < maxstart + max; i++)
    {
        printf("%c", str[i]);
    }

    return 0;
}
#include <stdio.h>

int main()
{
    char str[100];
    int i, j, start = 0;

    printf("Enter a sentence: ");
    scanf(" %99[^\n]", str);

    for(i = 0; ; i++)
    {
        if(str[i] == ' ' || str[i] == '\0')
        {
            for(j = i - 1; j >= start; j--)
            {
                printf("%c", str[j]);
            }

            if(str[i] == '\0')
                break;

            printf(" ");
            start = i + 1;
        }
    }

    return 0;
}
#include <stdio.h>

int main()
{
    char name[100];
    int i, last = 0;

    printf("Enter full name: ");
    scanf(" %99[^\n]", name);

    for(i = 0; name[i] != '\0'; i++)
    {
        if(name[i] != ' ' && (i == 0 || name[i - 1] == ' '))
        {
            last = i;
        }
    }

    for(i = 0; i < last; i++)
    {
        if(name[i] != ' ' && (i == 0 || name[i - 1] == ' '))
        {
            printf("%c. ", name[i]);
        }
    }

    printf("%s", &name[last]);

    return 0;
}
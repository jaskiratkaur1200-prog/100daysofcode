#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter full name: ");
    scanf(" %99[^\n]", name);

    if(name[0] != ' ')
        printf("%c", name[0]);

    for(i = 1; name[i] != '\0'; i++)
    {
        if(name[i - 1] == ' ' && name[i] != ' ')
        {
            printf("%c", name[i]);
        }
    }

    return 0;
}
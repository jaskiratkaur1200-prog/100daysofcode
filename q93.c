#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i, j, count1, count2, flag = 0;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    for(i = 0; a[i] != '\0'; i++)
    {
        count1 = 0;
        count2 = 0;

        for(j = 0; a[j] != '\0'; j++)
        {
            if(a[i] == a[j])
                count1++;
        }

        for(j = 0; b[j] != '\0'; j++)
        {
            if(a[i] == b[j])
                count2++;
        }

        if(count1 != count2)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
    {
        int len1 = 0, len2 = 0;

        for(i = 0; a[i] != '\0'; i++)
            len1++;

        for(i = 0; b[i] != '\0'; i++)
            len2++;

        if(len1 != len2)
            flag = 1;
    }

    if(flag == 0)
        printf("Anagrams");
    else
        printf("Not Anagrams");

    return 0;
}
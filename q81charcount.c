#include <stdio.h>

int main(){

    char ch[100];
    int i, count = 0;  //q-count the number of characters in a string withour using strlen() function(this is buit-in/library function).

    printf("Enter a string: ");
    scanf("%s", ch);

    for(i = 0; ch[i] != '\0'; i++)
    {
        count++;
    }

    printf("Total characters = %d", count);

    return 0;
}
#include <stdio.h>
int main (){
    char ch[50];  //size is 50.

    printf("Enter a string: "); //q-print each character of the string in a new line.
    scanf("%s", ch);

    for (int i = 0; ch[i] != '\0'; i++) {
        printf("%c\n", ch[i]);
        }
        return 0;
    }

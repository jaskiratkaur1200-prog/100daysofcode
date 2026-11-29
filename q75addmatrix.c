#include <stdio.h>
int main (){
    int a[10][10],b[10][10],i, j, row, col;
    
    printf("Enter the number of rows and columns: ");
    scanf("%d%d", &row, &col);

    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            scanf("%d", &a[i][j]);
            scanf("%d", &b[i][j]);
        }
    }
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }


}
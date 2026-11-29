#include <stdio.h>
int main (){
    int a[10][10], i, j, row, col;  //q-calculate the sum of all elements in the matrix.
    int sum=0;

    printf("Enter the number of rows and columns: ");
    scanf("%d%d", &row, &col);

    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            sum += a[i][j];
        }
    }
    printf("Sum of all elements in the matrix: %d\n", sum);
}
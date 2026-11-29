#include <stdio.h>
int main (){
    int a[10][10],i,j,row,col,tran[10][10];  //q-find the transpose of a matrix.

    printf("Enter the number of rows and columns: ");
    scanf("%d%d",&row,&col);

    for(i=0;i<row;i++){
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++){
           tran[i][j] = a[j][i];
        }
        printf("\n");
    }

    for(i=0;i<col;i++){
        for(j=0;j<row;j++){
            printf("%d ",tran[i][j]);
        }
        printf("\n");
    }

}
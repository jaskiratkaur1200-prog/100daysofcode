#include <stdio.h>
int main (){
    int a[10][10],b[10],row,col,i,j;

    printf("Enter the number of rows and columns: ");  //q-add each row of a matrix and store it in another array.
    scanf("%d%d",&row,&col);

    for(i=0;i<row;i++){
        b[i]=0;
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
            b[i]+=a[i][j];

        }
    }

    for(i=0; i<row;i++){
        printf("%d ",b[i]);
    }

        
}

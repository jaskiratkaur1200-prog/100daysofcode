#include <stdio.h>

int main (){
    int a[10][10],i,j,row,col,trans[10][10];
    int flag = 1;

    printf("Enter the number of rows and columns: ");
    scanf("%d%d",&row,&col);
    //q-check whether a matrix is symmetric or not.

    for(i=0;i<row;i++){
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
            trans[i][j] = a[j][i];
        }
    }

    for(i=0;i<col;i++){
        for(j=0;j<row;j++){
          if(a[i][j] != trans[i][j]){
            flag = 0;
          }
    }
        printf("\n");
    }
    if(flag == 1){
        printf("The matrix is symmetric.");
    }
    else{
        printf("The matrix is not symmetric.");
    }
}
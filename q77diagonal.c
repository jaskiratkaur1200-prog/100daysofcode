#include <stdio.h>

int main()
{
    int a[10][10], i, j, r, c, flag=0; //q-check whether the diagonal elements of a matrix are distinct or not.

    scanf("%d%d", &r, &c);

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i=0; i<r; i++)
    {
        for(j=i+1; j<c; j++)
        {
            if(a[i][i] == a[j][j])
            {
                flag=1;
            }
        }
    }

    if(flag==0)
    {
        printf("Distinct");
    }
    else
    {
        printf("Not Distinct");
    }

    return 0;
}
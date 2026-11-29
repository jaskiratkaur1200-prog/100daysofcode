#include <stdio.h>

int main()
{
    int a[100], n, k, i, j, temp;

    scanf("%d", &n);

    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for(j=0; j<k; j++)
    {
        temp = a[n-1];

        for(i=n-1; i>0; i--) //shift elements to the right.
        {
            a[i] = a[i-1];
        }

        a[0] = temp;
    }

    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
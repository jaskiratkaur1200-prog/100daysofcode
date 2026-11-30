#include <stdio.h>

int main()
{
    int n, k, i, j, negative;
    scanf("%d", &n);

    int a[n];

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &k);

    if(k < 1 || k > n)
        return 0;

    for(i = 0; i <= n - k; i++)
    {
        negative = 0;

        for(j = i; j < i + k; j++)
        {
            if(a[j] < 0)
            {
                negative = a[j];
                break;
            }
        }

        printf("%d ", negative);
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        int m;
        scanf("%d", &m);
        int arr[m];
        int arr2[m];
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &arr[j]);
        }
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &arr2[j]);
        }
        for (int j = 0; j < m; j++)
        {
            printf("%d ", arr[j] + arr2[j]);
        }
        printf("\n");
    }
    return 0;
}
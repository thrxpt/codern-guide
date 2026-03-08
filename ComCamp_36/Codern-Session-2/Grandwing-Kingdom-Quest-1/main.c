#include <stdio.h>

int n, m;
int arr[10];
int ans[10];

void permutation(int index, int a)
{
    ans[index] = a;
    if (index == n - 1)
    {
        for (int i = 0; i <= index; i++)
        {
            printf("%d ", ans[i]);
        }
        printf("\n");
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        int chk = 0;
        for (int j = 0; j <= index; j++)
        {
            if (ans[j] == i)
            {
                chk = 1;
                break;
            }
        }
        if (chk)
            continue;
        permutation(index + 1, i);
    }
    ans[index] = n + 1;
    return;
}

int main()
{
    scanf("%d", &n);
    scanf("%d", &m);
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 1; i <= n; i++)
    {
        int chk = 1;
        for (int j = 0; j < m; j++)
        {
            if (i == arr[j])
            {
                chk = 0;
                break;
            }
        }
        if (chk)
            permutation(0, i);
    }
    return 0;
}
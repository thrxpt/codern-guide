#include <stdio.h>

int isPrime(int x)
{
    if (x <= 1)
        return 0;
    for (int i = 2; i < x; i++)
    {
        if (x % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = 0; j < m; j++)
        {
            int x;
            scanf("%d", &x);
            if (isPrime(x))
            {
                sum += x;
            }
        }
        printf("%d\n", sum);
    }
    return 0;
}
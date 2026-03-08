#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
    {
        float sum = 0.0;
        for (int j = 0; j < m; j++)
        {
            float x;
            scanf("%f", &x);
            sum += x;
        }
        printf("%.2f\n", sum / m);
    }
    return 0;
}
#include <stdio.h>

int sum(int a, int b)
{
    return a + b;
}

long long factorial(int num)
{
    long long res = 1;
    for (int i = num; i > 1; i--)
    {
        res *= i;
    }
    return res;
}

void greet()
{
    printf("Hello World!\n");
}

int main()
{
    greet();
    printf("%d\n", sum(5, 3));
    printf("%lld\n", factorial(5));
    return 0;
}

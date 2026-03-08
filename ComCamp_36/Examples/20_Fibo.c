#include <stdio.h>

// index ในที่นี้แทนว่าเป็น Fibo ลำดับที่เท่าไหร่
int fibo(int index)
{
    if (index == 0)
    { // Base case
        return 0;
    }
    else if (index == 1)
    { // Base case
        return 1;
    }
    else
    {
        return fibo(index - 1) + fibo(index - 2);
    }
}

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        printf("Answer for fibo is %d\n", fibo(i));
    }
    return 0;
}

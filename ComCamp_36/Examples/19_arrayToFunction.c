#include <stdio.h>

void printMatrix(int matrix[][3])
{
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main()
{

    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    printMatrix(matrix);
    return 0;
}

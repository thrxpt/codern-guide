#include <stdio.h>

int main()
{

    int matrix[2][3];

    for (int i = 0; i < 2; i++) // แถวแนวนอน
    {

        for (int j = 0; j < 3; j++) // หลักในแนวตั้ง
        {
            printf("Enter value for matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    return 0;
}

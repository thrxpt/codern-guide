#include <stdio.h>
#include <stdlib.h>

int n, m;
int arr[10];
int ans[10];
FILE *output_file;

void permutation(int index, int a)
{
    ans[index] = a;
    if (index == n - 1)
    {
        for (int i = 0; i <= index; i++)
        {
            fprintf(output_file, "%d ", ans[i]);
        }
        fprintf(output_file, "\n");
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
    char input_filename[10], output_filename[10];
    for (int file_num = 1; file_num <= 5; file_num++)
    {
        sprintf(input_filename, "%din.txt", file_num);
        sprintf(output_filename, "%dout.txt", file_num);

        FILE *input_file = fopen(input_filename, "r");
        if (input_file == NULL)
        {
            printf("Error opening input file %s\n", input_filename);
            continue;
        }

        output_file = fopen(output_filename, "w");
        if (output_file == NULL)
        {
            printf("Error opening output file %s\n", output_filename);
            fclose(input_file);
            continue;
        }

        fscanf(input_file, "%d", &n);
        fscanf(input_file, "%d", &m);
        for (int i = 0; i < m; i++)
        {
            fscanf(input_file, "%d", &arr[i]);
        }
        fclose(input_file);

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

        fclose(output_file);
    }
    return 0;
}

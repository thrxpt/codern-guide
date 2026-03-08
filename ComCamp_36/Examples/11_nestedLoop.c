#include <stdio.h>

int main() {

    int num = 5;

    for (int i = 2; i <= num; i++){
        printf("Multiplication table of %d\n", i); 

        for(int j = 1; j <= 12; j++){

            printf("%d x %d = %d\n", i, j, i*j);
        }

        printf("\n"); 
    }
    return 0;
}

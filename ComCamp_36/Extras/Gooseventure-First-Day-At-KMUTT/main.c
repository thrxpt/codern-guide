#include <stdio.h>
#include <string.h>


int main(){
    char in[16];
    int n = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        scanf("%s", in);

        if (strlen(in) != 11){
            printf("-1");
            continue;
        }

        if (in[0] != '6' || in[1] != '8'){
            printf("0 ");
        }
        else {
            printf("1 ");
        }

        if (in[2] != '0' || in[3] != '7' || in[4] != '0' || in[5] != '5' || in[6] != '0'){
            printf("0 ");
        }
        else{
            printf("1 ");
            if (in[7] == '1' && in[8] == '0'){
                printf("1 1");
            }
            else if (in[7] == '3' && in[8] == '4'){
                printf("1 2");
            }
            else if (in[7] == '5' && in[8] == '2'){
                printf("1 3");
            }
            else {
                printf("0 0");
            }
        }
        
        if(i != n-1) printf("\n");

    }

    return 0;
}
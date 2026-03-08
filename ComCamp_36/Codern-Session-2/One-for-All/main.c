#include <stdio.h>

int power(int n){
    int ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
    }    
    return ans;
}

int main() {
    int n,maxJan,maxTuay;
    scanf("%d %d %d",&n,&maxJan,&maxTuay);
    int foodwaste[n+1];
    int isNoodle[n+1];
    for(int i=1;i<=n;i++){
        scanf("%d %d",&foodwaste[i],&isNoodle[i]);
    }
    int allCase=power(n);
    int allFood[allCase];
    int allPlate[allCase];
    int allIsNoodle[allCase];
    allFood[0]=0;
    allPlate[0]=0;
    allIsNoodle[0]=0;
    int end=1;
    int current=1;
    for(int i=1;i<=n;i++){
        for(current;current<end*2;current++){
            allFood[current]=allFood[current-end]+foodwaste[i];
            allPlate[current]=allPlate[current-end]+1;
            allIsNoodle[current]=allIsNoodle[current-end] || isNoodle[i];
        }
        end*=2;
    }
    int maxWaste=0,maxPlate=0;
    for(int i = 1; i < allCase; i++) {
    if(allIsNoodle[i] == 1 && allFood[i] <= maxTuay) {
        if(allPlate[i] > maxPlate || (allPlate[i] == maxPlate && allFood[i] > maxWaste)) {
            maxPlate = allPlate[i];
            maxWaste = allFood[i];
        }
    } else if(allIsNoodle[i] == 0 && allFood[i] <= maxJan) 
        if(allPlate[i] > maxPlate || (allPlate[i] == maxPlate && allFood[i] > maxWaste)) {
            maxPlate = allPlate[i];
            maxWaste = allFood[i];
        }
    }
    printf("%d %d",maxPlate,maxWaste);
    return 0;
}
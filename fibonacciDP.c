#include <stdio.h>
#include <stdlib.h>

int Fib(int n){
    if (n==0) {
        return 0;
    }
    if (n==1){
        return 1;
    }

    int* dp = (int*)malloc(sizeof(int) * (n+1));
    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i<= n+1; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
    free(dp);
}

int main(){
    printf("%d ",Fib(3));
    return 0;
}

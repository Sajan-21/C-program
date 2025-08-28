#include<stdio.h>
#include<stdlib.h>

int main() {

    int n, i, sum=0;

    printf("enter the nth number");
    scanf("%d", &n);

    for(i = 0; i <= n; i++ ) {
        sum = sum + i;
    }
    printf("sum of all %d numbers are : %d", n, sum);
    
    return 0;
}
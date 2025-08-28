#include<stdio.h>
#include<stdlib.h>

int main() {

    int n, i;

    printf("enter the nth number");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        if(i%2 == 0) {
            printf("\n%d", i);
        }
    }
    return 0;
}
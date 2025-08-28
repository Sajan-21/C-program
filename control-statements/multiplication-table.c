#include<stdio.h>
#include<stdlib.h>

int main() {

    int n, i, product;

    printf("which number's multiplication table do you want ?");
    scanf("%d", &n);

    for(i = 1; i <= 10; i++){
        product = n*i;
        printf("\n%d x %d = %d", i, n, product);
    }

    return 0;
}
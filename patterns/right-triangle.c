#include<stdio.h>
#include<stdlib.h>

int main() {

    int rows, i, j;

    printf("how many rows do you want?");
    scanf("%d", &rows);

    for(i = 1; i <= rows; i++){
        for(j = 1; j <= i; j++ ){
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
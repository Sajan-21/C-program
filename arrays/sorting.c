#include<stdio.h>
#include<stdlib.h>

int main() {

    int lim, arr[100], i, temp, j;

    printf("enter array limit");
    scanf("%d", &lim);
    
    printf("enter array");
    for(i = 0; i < lim; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < lim-1; i++) {
        for(j=i+1; j<lim; j++) {
            if(arr[i]>arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("sorted array is\n");
    for(i=0; i<lim; i++) {
        printf("%d, ", arr[i]);
    }

    return 0;
}
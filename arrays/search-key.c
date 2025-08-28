#include<stdio.h>
#include<stdlib.h>

int main() {

    int arr[100], i, lim, searchKey, flag = 0;

    printf("enter the array limit");
    scanf("%d", &lim);

    printf("enter a array");
    for(i = 0; i < lim; i++) {
        scanf("%d", &arr[i]);
    }

    printf("enter the search number or search key");
    scanf("%d", &searchKey);

    for(i = 0; i < lim; i++) {
        if(searchKey == arr[i]) {
            flag == 1;
            printf("%d found at %dth position", searchKey, i+1);
            break;
        }
    }

    return 0;
}
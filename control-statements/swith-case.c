#include<stdio.h>
#include<stdlib.h>

int main() {

    int choice;
    printf("press 1 for lazyness with no life\npress 2 for hardwork with successful life(sacrifice happiness for a bit)\npress 3 for safe zone\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("\nyou have selected spoiled life");
            break;
        case 2:
            printf("\nyou have selected your life. prove, if you can");
            break;
        case 3:
            printf("\nyou have selected your life. live always as middle class");
            break;
        default:
            printf("\njust die!!!");
    }

    return 0;
}
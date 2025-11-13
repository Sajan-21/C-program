#include<stdio.h>
#include<stdlib.h>
#include<string.h>


struct Student {
    char name[50];
    int age;
};

int main() {

    int i;
    struct Student students[50];

    printf("enter the details of students\n");
    for(i=0; i<3; i++) {

        printf("enter name %d : ", i+1);
        scanf("%s", students[i].name);

        printf("enter age %d : ", i+1);
        scanf("%d", &students[i].age);
    }

    for(i=0; i<3; i++) {
        printf("\nname : %s\nage : %d\n\n", students[i].name, students[i].age );
    };

    return 0;
}
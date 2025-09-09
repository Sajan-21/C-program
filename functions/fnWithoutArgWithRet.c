#include<stdio.h>
#include<stdlib.h>

const char* sayMyName();

int main() {
    printf("say my name\n");
    printf("%s\n", sayMyName());
    printf("you are god damn right!!!");
    return 0;
}

const char* sayMyName() {
    return "heisenberg";
}
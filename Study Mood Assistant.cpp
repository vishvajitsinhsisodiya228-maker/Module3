#include <stdio.h>

int main() {
    int hours;
    printf("Enter study hours: ");
    scanf("%d", &hours);

    if(hours >= 8)
        printf("Excellent! Keep it up ");
    else if(hours >= 5)
        printf("Good job ");
    else if(hours >= 2)
        printf("Needs improvement ");
    else
        printf("Start studying seriously! ");

    return 0;
}
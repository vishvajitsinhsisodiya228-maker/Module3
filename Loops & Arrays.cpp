#include <stdio.h>

int main() {
    int hours[7], total = 0;
    float avg;

    for(int i = 0; i < 7; i++) {
        printf("Enter hours for day %d: ", i+1);
        scanf("%d", &hours[i]);
        total += hours[i];
    }

    avg = total / 7.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);

    if(avg < 4)
        printf("Warning: Low study time ");

    return 0;
}
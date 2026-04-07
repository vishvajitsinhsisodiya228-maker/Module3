#include <stdio.h>

int main() {
    FILE *fp;
    int goal;

    // Write
    fp = fopen("goals.txt", "w");
    printf("Enter study goal: ");
    scanf("%d", &goal);
    fprintf(fp, "%d", goal);
    fclose(fp);

    // Read
    fp = fopen("goals.txt", "r");
    fscanf(fp, "%d", &goal);
    printf("Saved Goal: %d", goal);
    fclose(fp);

    return 0;
}
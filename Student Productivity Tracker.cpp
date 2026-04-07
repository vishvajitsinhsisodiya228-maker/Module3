#include <stdio.h>

int main() {
    int choice, hours;
    FILE *fp;

    while(1) {
        printf("\n1. Add Study Hours\n2. View Report\n3. Exit\n");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                fp = fopen("data.txt", "a");
                printf("Enter hours: ");
                scanf("%d", &hours);
                fprintf(fp, "%d\n", hours);
                fclose(fp);
                break;

            case 2: {
                int total = 0, count = 0, temp;
                fp = fopen("data.txt", "r");

                while(fscanf(fp, "%d", &temp) != EOF) {
                    total += temp;
                    count++;
                }

                if(count > 0)
                    printf("Average = %.2f", total/(float)count);
                else
                    printf("No data available");

                fclose(fp);
                break;
            }

            case 3:
                return 0;

            default:
                printf("Invalid choice");
        }
    }
}
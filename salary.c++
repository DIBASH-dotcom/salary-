#include <stdio.h>
#include <string.h>

int main() {
    int salary[7], overhours[7], rate[7], taxpercent[7];
    int gross[7], net[7];
    char name[7][100];
    char maxName[100], minName[100];
    int max = -999999, min = 999999;
    int i;

    for(i = 0; i < 7; i++) {
        printf("\nEnter Name of Employee %d: ", i+1);
        scanf("%s", name[i]);

        printf("Enter Salary: ");
        scanf("%d", &salary[i]);

        if(salary[i] < 0) {
            printf("Salary cannot be negative. Enter again.\n");
            i--;
            continue;
        }

        printf("Enter Overtime Hours: ");
        scanf("%d", &overhours[i]);

        printf("Enter Overtime Rate per Hour: ");
        scanf("%d", &rate[i]);

        printf("Enter Tax Percent: ");
        scanf("%d", &taxpercent[i]);

        // Calculation
        gross[i] = salary[i] + (overhours[i] * rate[i]);
        net[i] = gross[i] - (gross[i] * taxpercent[i] / 100);

        printf("Net Salary of %s = %d\n", name[i], net[i]);

        // Max & Min check
        if(net[i] > max) {
            max = net[i];
            strcpy(maxName, name[i]);
        }
        if(net[i] < min) {
            min = net[i];
            strcpy(minName, name[i]);
        }
    }

    printf("\nHighest Net Salary: %s = %d\n", maxName, max);
    printf("Lowest Net Salary : %s = %d\n", minName, min);

    return 0;
}

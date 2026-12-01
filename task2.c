
#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, i;
    float total = 0, avg;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    int *id = (int*)calloc(n, sizeof(int));
    float *sal = (float*)calloc(n, sizeof(float));

    if (id == NULL || sal == NULL) {
        printf("Memory not allocated");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter employee ID: ");
        scanf("%d", &id[i]);

        printf("Enter employee salary: ");
        scanf("%f", &sal[i]);

        total = total + sal[i];
    }

    avg = total / n;

    printf("\nEmployee Records:\n");

    for (i = 0; i < n; i++) {
        printf("Employee ID: %d  Salary: %.2f\n", id[i], sal[i]);
    }

    printf("\nTotal Salary = %.2f", total);
    printf("\nAverage Salary = %.2f", avg);

    free(id);
    free(sal);

    return 0;
}

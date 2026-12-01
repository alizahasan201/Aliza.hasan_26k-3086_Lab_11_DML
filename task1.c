
#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, x, i, total = 0;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    int *id = (int*)malloc(n * sizeof(int));
    int *days = (int*)malloc(n * sizeof(int));

    if (id == NULL || days == NULL) {
        printf("Memory not allocated");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter patient ID: ");
        scanf("%d", &id[i]);

        printf("Enter admitted days: ");
        scanf("%d", &days[i]);
    }

    printf("Enter number of additional patients: ");
    scanf("%d", &x);

    if (x > 0) {
        id = (int*)realloc(id, (n + x) * sizeof(int));
        days = (int*)realloc(days, (n + x) * sizeof(int));

        for (i = n; i < n + x; i++) {
            printf("Enter patient ID: ");
            scanf("%d", &id[i]);

            printf("Enter admitted days: ");
            scanf("%d", &days[i]);
        }

        n = n + x;
    }

    for (i = 0; i < n; i++) {
        total = total + days[i];
    }

    printf("\nPatient Records:\n");

    for (i = 0; i < n; i++) {
        printf("Patient ID: %d  Days: %d\n", id[i], days[i]);
    }

    printf("Total admitted days = %d", total);

    free(id);
    free(days);

    return 0;
}


#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, x, i, total = 0;

    printf("Enter number of vehicles: ");
    scanf("%d", &n);

    int *v = (int*)calloc(n, sizeof(int));
    int *h = (int*)calloc(n, sizeof(int));

    if (v == NULL || h == NULL) {
        printf("Memory not allocated");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter vehicle number: ");
        scanf("%d", &v[i]);

        printf("Enter parking hours: ");
        scanf("%d", &h[i]);
    }

    printf("Enter additional vehicles: ");
    scanf("%d", &x);

    if (x > 0) {
        v = (int*)realloc(v, (n + x) * sizeof(int));
        h = (int*)realloc(h, (n + x) * sizeof(int));

        for (i = n; i < n + x; i++) {
            printf("Enter vehicle number: ");
            scanf("%d", &v[i]);

            printf("Enter parking hours: ");
            scanf("%d", &h[i]);
        }

        n = n + x;
    }

    for (i = 0; i < n; i++) {
        total = total + h[i];
    }

    printf("\nParking Records:\n");

    for (i = 0; i < n; i++) {
        printf("Vehicle Number: %d  Hours: %d\n", v[i], h[i]);
    }

    printf("Total parking hours = %d", total);

    free(v);
    free(h);

    return 0;
}

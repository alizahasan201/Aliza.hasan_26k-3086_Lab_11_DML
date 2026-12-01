
#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, x, i, total = 0;

    printf("Enter number of customers: ");
    scanf("%d", &n);

    int *id = (int*)malloc(n * sizeof(int));
    int *t = (int*)malloc(n * sizeof(int));

    if (id == NULL || t == NULL) {
        printf("Memory not allocated");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter booking ID: ");
        scanf("%d", &id[i]);

        printf("Enter number of tickets: ");
        scanf("%d", &t[i]);
    }

    printf("Enter additional customers: ");
    scanf("%d", &x);

    if (x > 0) {
        id = (int*)realloc(id, (n + x) * sizeof(int));
        t = (int*)realloc(t, (n + x) * sizeof(int));

        for (i = n; i < n + x; i++) {
            printf("Enter booking ID: ");
            scanf("%d", &id[i]);

            printf("Enter number of tickets: ");
            scanf("%d", &t[i]);
        }

        n = n + x;
    }

    for (i = 0; i < n; i++) {
        total = total + t[i];
    }

    printf("\nBooking Records:\n");

    for (i = 0; i < n; i++) {
        printf("Booking ID: %d  Tickets: %d\n", id[i], t[i]);
    }

    printf("Total tickets booked = %d", total);

    free(id);
    free(t);

    return 0;
}

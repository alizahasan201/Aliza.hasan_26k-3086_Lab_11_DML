
#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, x, i, id, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    int *s = (int*)malloc(n * sizeof(int));

    if (s == NULL) {
        printf("Memory not allocated");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter student ID: ");
        scanf("%d", &s[i]);
    }

    printf("Enter additional students: ");
    scanf("%d", &x);

    if (x > 0) {
        s = (int*)realloc(s, (n + x) * sizeof(int));

        for (i = n; i < n + x; i++) {
            printf("Enter student ID: ");
            scanf("%d", &s[i]);
        }

        n = n + x;
    }

    printf("Enter student ID to cancel: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++) {

        if (s[i] == id) {

            found = 1;

            for (int j = i; j < n - 1; j++) {
                s[j] = s[j + 1];
            }

            n--;
            break;
        }
    }

    if (found == 1) {
        printf("Registration cancelled successfully.\n");
    }
    else {
        printf("Student ID not found.\n");
    }

    printf("\nRemaining Registrations:\n");

    for (i = 0; i < n; i++) {
        printf("Student ID: %d\n", s[i]);
    }

    free(s);

    return 0;
}

#include <stdio.h>

int main() {
    int marks[100], n, i, key, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    printf("Enter the mark to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (marks[i] == key) {
            printf("Mark %d found at position %d (index %d).\n", key, i + 1, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Mark %d not found in the list.\n", key);
    }

    return 0;
}

#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &s[i].rollNo);
        printf("Full Name   : ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks       : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Information Records ---\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("-----------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %-10.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}

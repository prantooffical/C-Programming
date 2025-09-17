#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    FILE *fptr;
    struct Student s[100];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // === Write to file ===
    fptr = fopen("students.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter info for student %d\n", i + 1);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Roll: ");
        scanf("%d", &s[i].roll);
        printf("Marks: ");
        scanf("%f", &s[i].marks);

        fprintf(fptr, "%s %d %.2f\n", s[i].name, s[i].roll, s[i].marks);
    }
    fclose(fptr);

    // === Read from file ===
    fptr = fopen("students.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    printf("\n--- Student List (from file) ---\n");
    while (fscanf(fptr, "%s %d %f", s[i].name, &s[i].roll, &s[i].marks) != EOF) {
        printf("Name: %s | Roll: %d | Marks: %.2f\n", s[i].name, s[i].roll, s[i].marks);
        i++;
    }

    fclose(fptr);
    return 0;
}

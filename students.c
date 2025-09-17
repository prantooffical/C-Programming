#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "students.h"

struct Student students[100];
int count = 0;

void loadFromFile() {
    FILE *fptr = fopen("students.txt", "r");
    if (fptr == NULL) return;

    while (fscanf(fptr, "%49s %d %f",students[count].name,&students[count].roll, &students[count].marks) == 3) {
        count++;
        if (count >= 100) break;
    }
    fclose(fptr);
}

void saveToFile() {
    FILE *fptr = fopen("students.txt", "w");
    if (fptr == NULL) {
        perror("Error saving file");
        return;
    }
    for (int i = 0; i < count; i++) {
        fprintf(fptr, "%s %d %.2f\n",
                students[i].name,
                students[i].roll,
                students[i].marks);
    }
    fclose(fptr);
}

void addStudent() {
    if (count >= 100) {
        printf("Student list full!\n");
        return;
    }

    printf("\nEnter info for student %d\n", count + 1);

    printf("Name: ");
    if (scanf("%49s", students[count].name) != 1) {
        printf("Invalid input!\n");
        return;
    }

    printf("Roll: ");
    if (scanf("%d", &students[count].roll) != 1) {
        printf("Invalid input!\n");
        return;
    }

    printf("Marks: ");
    if (scanf("%f", &students[count].marks) != 1) {
        printf("Invalid input!\n");
        return;
    }

    count++;
    saveToFile();
    printf("Student added successfully!\n");
}

void displayStudents() {
    if (count == 0) {
        printf("No students available!\n");
        return;
    }
    printf("\n===== Student List =====\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s | Roll: %d | Marks: %.2f\n",
               i + 1,
               students[i].name,
               students[i].roll,
               students[i].marks);
    }
}

float averageMarks() {
    if (count == 0) return 0;
    float sum = 0;
    for (int i = 0; i < count; i++) {
        sum += students[i].marks;
    }
    return sum / count;
}

struct Student highest() {
    struct Student top = students[0];
    for (int i = 1; i < count; i++) {
        if (students[i].marks > top.marks) {
            top = students[i];
        }
    }
    return top;
}

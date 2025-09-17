#include <stdio.h>
#include <stdlib.h>
#include "students.h"

int main() {
    int choice;
    int count;
    loadFromFile();

    while (1) {
        printf("\n========= Student Record System =========\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Show Average Marks\n");
        printf("4. Show Topper\n");
        printf("0. Exit\n");
        printf("=========================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Exiting...\n");
            break;
        }

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3:
                if (count == 0)
                    printf("No students yet!\n");
                else
                    printf("Average Marks: %.2f\n", averageMarks());
                break;
            case 4:
                if (count == 0) {
                    printf("No students yet!\n");
                } else {
                    struct Student top = highest();
                    printf("Topper: %s (Roll: %d) with %.2f marks\n",top.name, top.roll, top.marks);
                }
                break;
            case 0:
                printf("Exiting program... Bye!\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

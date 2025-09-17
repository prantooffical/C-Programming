#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

struct Student students[100]; // max 100 students
int count = 0; // how many students added

void addStudent() {
    if (count >= 100) {
        printf("Student list full!\n");
        return;
    }
    printf("\nEnter info for student %d\n", count + 1);
    printf("Name: ");
    scanf("%s", students[count].name);
    printf("Roll: ");
    scanf("%d", &students[count].roll);
    printf("Marks: ");
    scanf("%f", &students[count].marks);

    count++;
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
               i + 1, students[i].name, students[i].roll, students[i].marks);
    }
}

float averageMarks() {
    float sum = 0;
    for (int i = 0; i < count; i++) {
        sum += students[i].marks;
    }
    return (count > 0) ? sum / count : 0;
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

int main() {
    int choice;

    while (1) {
        printf("\n========= Student Management =========\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Show Average Marks\n");
        printf("4. Show Topper\n");
        printf("0. Exit\n");
        printf("======================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                if (count == 0) printf("No students yet!\n");
                else printf("Average Marks: %.2f\n", averageMarks());
                break;
            case 4:
                if (count == 0) printf("No students yet!\n");
                else {
                    struct Student top = highest();
                    printf("Topper: %s (Roll: %d) with %.2f marks\n", 
                           top.name, top.roll, top.marks);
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

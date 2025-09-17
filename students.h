#ifndef STUDENTS_H
#define STUDENTS_H

struct Student {
    char name[50];
    int roll;
    float marks;
};

// Functions
void loadFromFile();
void saveToFile();
void addStudent();
void displayStudents();
float averageMarks();
struct Student highest();

#endif

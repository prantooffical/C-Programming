#include<stdio.h>
struct student
{
    char name[50];
    int roll;
    float marks;
};


float average(struct student s[], int n ){
    int i;
    float sum = 0;
    for(i = 0; i < n; i++){
        sum += s[i].marks;
    }
    return sum/n;
}

struct student higest(struct student s[], int n)
{
int i;
struct student top = s[0];
for(i = 0; i < n; i++){
    if(s[i].marks > top.marks){
        top = s[i];
    }
}
    return top;
};


int main(){
    struct student students [5];
    int i, n = 5;
    for(i = 0; i < n; i++){
        printf("\nEnter info for student %d\n", i + 1);

        printf("Name: ");
        scanf("%s", students[i].name);

        printf("Roll: ");
        scanf("%d", &students[i].roll);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }
    float avg = average(students, n);

    struct student topstudents = higest(students, n);

    printf("\n===== Result Summary =====\n");
    printf("Average Marks: %.2f\n", avg);
    printf("Topper: %s (Roll: %d) with %.2f marks\n",topstudents.name, topstudents.roll, topstudents.marks);

    return 0;
}
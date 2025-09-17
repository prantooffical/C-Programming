#include<stdio.h>
int main(){
    FILE *fptr;
    int i,n;
    char name[50];
    int mark[50];
    printf("Enter the number of students: ");
    scanf("%d",&n);
    fptr = fopen("marks.txt","w");
    for(i=0; i<n; i++){
        printf("\nEnter name of student %d\t", i+1);
        scanf("%s",name);
        printf("\nEnter mark of %s\t", name);
        scanf("%d",&mark[i]);
        fprintf(fptr,"\nStudent name is:%s,\tYour marks is: %d",name,mark[i]);
    }
    fclose(fptr);

    return 0;
}
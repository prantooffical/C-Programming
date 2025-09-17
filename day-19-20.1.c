#include<stdio.h>
#include<string.h>
int main(){
    FILE *fptr;
    char name[50];
    int age;
    printf("Enter the name: ");
    scanf("%s", name);
    printf("Enter the age: ");
    scanf("%d",&age);
    fptr = fopen("file.txt","w");
    fprintf(fptr,"Your Name is: %s\n",name);
    fclose(fptr);
    fptr= fopen("file.txt","a");
    fprintf(fptr,"Your Age is : %d",age);
    fclose(fptr);
    fptr= fopen("file.txt","r");
    fscanf(fptr,"%s, %d",name ,age);
     fclose(fptr);

    printf("\nReading from file:\n");
    printf("Name: %s\nAge: %d\n", name, age);
    return 0;
};
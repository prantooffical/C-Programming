//Operators (Arithmetic/Relational/Logical)
#include<stdio.h>
int main(){
    int a;
    int b;
    printf("Enter the 'a' value: ");
    scanf("%d",&a);
     printf("Enter the 'b' value: ");
    scanf("%d",&b);
    int add = a+b;
    int sub = a-b;
    int mul = a*b;
    float div = (float)a/b;
    printf("The addition is: %d\n", add);
    printf("The subtraction is : %d\n", sub);
    printf("The multpaction is : %d\n", mul);
    printf("The divition is: %f", div);

    return 0;
}
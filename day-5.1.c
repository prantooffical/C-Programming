//switch-case
#include<stdio.h>
int main(){
    int x, y, click, result;
    printf("Enter the X value: ");
    scanf("%d",&x);
    printf("Enter the Y value: ");\
    scanf("%d",&y);
    printf("\naddition for click 1");
    printf("\ndivition for click 2\n");
    scanf("%d",&click);
    switch(click){
        case 1:
        result = x+y;
        printf("\nThe addition is: %d",result);
        break;

        case 2:
        result = x-y;
        printf("The subtraction is : %d",result);
        break;

        default:
        printf("surry! Enter the click 1 or 2");

    }
    return 0;
}
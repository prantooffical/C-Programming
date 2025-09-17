//Conditionals (if-else, nested)
#include<stdio.h>
int main(){
    int x;
    printf("Enter the X value: ");
    scanf("%d",&x);
    if(x%2 == 0){
        printf("even");
    }else{
        printf("odd");
    }
    return 0;
}
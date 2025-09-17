//Conditionals (if-else, nested)
#include<stdio.h>
int main(){
    int a, b, c;
    printf("Enter the a,b,c values: ");
    scanf("%d%d%d",&a,&b,&c);
    if(a > b && a > c){
        printf("the mex is 'a' : %d",a);
    }else if(b > a && b > c){
         printf("the mex is 'b' : %d",b);
    }else if(c > a && c > b){
        printf("the mex is 'c' : %d",c);} 


    return 0;
}
//Functions (declare/call/return)
#include<stdio.h>
 int i,n;
void myfunction(){
    int factorial = 1;
    for(i = 1; i <= n; i++){
            factorial = factorial*i;
    }
    printf("the facrorial number is %d",factorial);

}
int main(){
     printf("Enter the value of n: ");
    scanf("%d",&n);
    if(n < 0){
        printf("This number has not any factorial value");
    }else{
        myfunction();
    }
    return 0;
}
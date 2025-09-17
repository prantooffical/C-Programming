//Loops (for/while/do-while)
#include<stdio.h>
int main(){
    int i;
    int sum = 0;
    for(i = 1; i < 101; i++){
        sum += i;
        
    }
    printf("The sum of 1-100 is: %d",sum);
    int j;
    int k = 2;
    for(j = 0; j < 11; j++){
         
        printf("%d\n",k*j);
    }
    return 0;
}
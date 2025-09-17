#include<stdio.h>
int main(){
    int i;
    int arr[5];
    int sum = 0;
    for(i=0; i<5; i++){
        printf("Enterr the subject: %d\n", i+1);
        scanf("%d",&arr[i]);

        sum += arr[i];
    }
    float ave = (float)sum/5;
    printf("5 subjects average is : %f", ave);

    return 0;
}
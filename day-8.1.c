#include<stdio.h>
int main(){
    int i,n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int arr[n];
    int sum = 0;
    for(i=0; i<n; i++){
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    printf("The addition is : %d",sum);
    return 0;
}
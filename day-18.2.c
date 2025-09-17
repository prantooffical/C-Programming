#include<stdio.h>
#include<stdlib.h>
int main(){
    int i, n, *arr, min, mex;
    printf("Enter the n value: ");
    scanf("%d",&n);
    arr = (int*)malloc(n* sizeof(int));
    if ( arr == NULL){
        printf("Arr is failed. Try again\n");
        return 1;
    }
    
    for(i = 0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    min = mex = arr[0];
    for(i=0; i<n; i++){
        if(arr[i]< min){
            min = arr[i];
        }else if(arr[i]> mex){
            mex = arr[i];
        }
    }

    printf("Miniman is : %d\n", min);
    printf("Mexemam is %d", mex);
free(arr);

    return 0;
}
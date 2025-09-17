#include<stdio.h>
#include<stdlib.h>
int main(){
    int i,n,sum,*arr;
    printf("Enter the n value: ");
    scanf("%d",&n);
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", (float)sum / n);

    free(arr);

    return 0;
}
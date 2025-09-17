#include<stdio.h>
void swap(int *a, int *b ){
    int tamp = *a;
    *a = *b;
    *b = tamp;

}
int main(){
    int x = 1, y =2;
    printf("Befor swap x = %d\ty = %d",x,y);
    swap(&x,&y);
    printf("\nAfter swap x = %d\ty = %d",x,y);
    return 0;
}
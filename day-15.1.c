#include<stdio.h>
int main(){
    int myAge = 21;
    int* ptr = &myAge;
    printf("Memory address is : %p\n", &myAge);
    printf("Pointer is: %p\n", ptr);
    printf("Dereference is : %d", *ptr);
    return 0;
}
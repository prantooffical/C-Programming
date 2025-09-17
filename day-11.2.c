#include<stdio.h>
#include<string.h>
int main(){
    char str1[] = "Hello";
    char str2[] = "Hello";
    char str3[] = "hi";

    printf("\nstarcamp %d", strcmp(str1, str2));
    printf("\nstr1,2: %d",strcmp(str1, str3));
    printf("\ncombind two char: %s", strcat(str1, str3));


    return 0;

}
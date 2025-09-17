#include<stdio.h>
#include<stdio.h>
int main(){
    char voial1[] = "AEIOU";
    char voial2[10];
    printf("voial lanth is %zu\n", strlen(voial1));
    printf("voial sizeof is %zu", sizeof(voial1));
    strcpy(voial2, voial1);
    printf("\n%s", voial2);
    return 0;
}
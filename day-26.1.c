#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("data.txt", "r");  

    if (fptr == NULL) {
        printf("Error: Could not open file!\n");
        return 1;   
    }

    printf("File opened successfully!\n");

    fclose(fptr);  
    return 0;
}

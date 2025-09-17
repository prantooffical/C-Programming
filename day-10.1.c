#include <stdio.h>
#include <string.h>

int main() {
    char name[50];

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline if present
    name[strcspn(name, "\n")] = '\0';

    printf("You entered: %s\n", name);

    return 0;
}

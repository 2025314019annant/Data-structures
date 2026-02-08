//Write a function in C that takes the name of a person as input and prints the first letter of  first name and middle name and the last name as it is
#include <stdio.h>
#include <string.h>

void Intialsprint(char name[]) {
    char firstName[50], middleName[50], lastName[50];
    int i, j = 0, k = 0;

    sscanf(name, "%s %s %s", firstName, middleName, lastName);

    printf("%c", firstName[0]);
    if (strlen(middleName) > 0) {
        printf("%c", middleName[0]);
    }
    printf(" %s\n", lastName);
}

int main() {
    char name[100];
    printf("Enter the name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0; // Remove newline character
    Intialsprint(name);
    return 0;
}

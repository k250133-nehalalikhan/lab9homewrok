#include <stdio.h>
#include <string.h>

char* formatName(char *first, char *last);

int main() {
    char firstName[50], lastName[50];
    printf("Enter first name: ");
    scanf("%s", firstName);

    printf("Enter last name: ");
    scanf("%s", lastName);
    
    char *fullName = formatName(firstName, lastName);
    printf("Formatted name: \"%s\"\n", fullName);   
    return 0;
}

char* formatName(char *first, char *last) {
    static char fullName[100];
    strcpy(fullName, first);
    strcat(fullName, " ");
    strcat(fullName, last);
    return fullName;
}
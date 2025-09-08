#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Function to check equality of two strings
void equality() {
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    if (strcmp(str1, str2) == 0)
        printf("--The strings are Equal\n");
    else
        printf("--The strings are Not Equal\n");
}

// Function to copy string
void copy() {
    char str1[100], str2[100];
    printf("Enter a string: ");
    scanf("%s", str1);
    strcpy(str2, str1);
    printf("--The copied string is: %s\n", str2);
}

// Function to concatenate strings
void concat() {
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);
    strcat(str1, str2);
    printf("--The concatenated string is: %s\n", str1);
}

// Function to show string
void show() {
    char str[100];
    printf("Enter the string: ");
    scanf("%s", str);
    printf("--The string you entered is: %s\n", str);
}

// Function to reverse string
void reverse() {
    char str[100], rev[100];
    int len, i;
    printf("Enter the string: ");
    scanf("%s", str);
    len = strlen(str);
    for (i = 0; i < len; i++) {
        rev[i] = str[len - i - 1];
    }
    rev[len] = '\0';
    printf("--The string after reversing is: %s\n", rev);
}

// Function to check palindrome
void palindrome() {
    char str[100], rev[100];
    int len, i;
    printf("Enter the string: ");
    scanf("%s", str);
    len = strlen(str);
    for (i = 0; i < len; i++) {
        rev[i] = str[len - i - 1];
    }
    rev[len] = '\0';

    if (strcmp(str, rev) == 0)
        printf("--The string is a Palindrome\n");
    else
        printf("--The string is Not a Palindrome\n");
}

// Function to find substring
void substring() {
    char str[100], sub[100];
    printf("Enter main string: ");
    scanf("%s", str);
    printf("Enter substring to search: ");
    scanf("%s", sub);

    if (strstr(str, sub))
        printf("--Substring Found!\n");
    else
        printf("--Substring Not Found!\n");
}

int main() {
    int choice, cont;
    do {
        printf("\nMain Menu\n");
        printf("1. Equality\n");
        printf("2. String Copy\n");
        printf("3. Concat\n");
        printf("4. Show\n");
        printf("5. Reverse\n");
        printf("6. Palindrome\n");
        printf("7. Sub String\n");
        printf("8. Exit\n");
        printf("Please Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: equality(); break;
            case 2: copy(); break;
            case 3: concat(); break;
            case 4: show(); break;
            case 5: reverse(); break;
            case 6: palindrome(); break;
            case 7: substring(); break;
            case 8: exit(0);
            default: printf("Invalid choice!\n");
        }

        printf("\nDo you want to continue (Press 1 to continue): ");
        scanf("%d", &cont);
    } while (cont == 1);

    return 0;
}


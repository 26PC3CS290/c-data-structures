#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[200], str2[100];

    printf("Enter first string: ");
    if (fgets(str1, sizeof(str1), stdin) == NULL)
        return 1;
    str1[strcspn(str1, "\n")] = '\0';

    printf("Number of characters in the first string: %zu\n", strlen(str1));

    printf("Enter second string: ");
    if (fgets(str2, sizeof(str2), stdin) == NULL)
        return 1;
    str2[strcspn(str2, "\n")] = '\0';

    strcat(str1, str2);
    printf("Updated first string using strcat: %s\n", str1);

    strcpy(str1, str2);
    printf("Updated first string using strcpy: %s\n", str1);

    int result = strcmp(str1, str2);
    if (result == 0)
        printf("Both strings are equal.\n");
    else if (result < 0)
        printf("First string is smaller than second string.\n");
    else
        printf("First string is greater than second string.\n");

    return 0;
}

#include <stdio.h>

int main(void)
{
    int a[100], n, search, found = 0;

    printf("Enter number of array elements (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the search element: ");
    scanf("%d", &search);

    for (int i = 0; i < n; i++) {
        printf("Enter a[%d] value: ", i);
        scanf("%d", &a[i]);

        if (a[i] == search) {
            printf("Search element is found at a[%d] location.\n", i);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Search element is not found.\n");

    return 0;
}

#include <stdio.h>

int main(void)
{
    int a[100], n, sum = 0;

    printf("Enter total number of array elements (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter a[%d] value: ", i);
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Array elements are:\n");
    for (int i = 0; i < n; i++)
        printf("a[%d] = %d\n", i, a[i]);

    printf("Sum of array elements is: %d\n", sum);
    return 0;
}

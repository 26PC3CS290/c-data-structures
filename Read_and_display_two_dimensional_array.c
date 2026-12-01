#include <stdio.h>

int main(void)
{
    int a[10][10], rows, cols;

    printf("Enter number of rows and columns (1-10): ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        printf("Invalid number of rows or columns.\n");
        return 1;
    }

    printf("Enter all array elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter a[%d][%d] element: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("The array elements are:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("a[%d][%d] = %d\n", i, j, a[i][j]);
    }

    return 0;
}

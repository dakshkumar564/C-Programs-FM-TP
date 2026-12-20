#include <stdio.h>

#define max 10

int main(void)
{
    int a[max][max], rotated[max][max];
    int rows, cols;
    printf("Enter number of rows and columns (max %d each):",max);
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > max || cols < 1 || cols > max) {
        printf("Invalid dimensions.\n");
        return 1;
    }
    printf("Enter the %d elements:\n", rows*cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            rotated[j][rows - 1 - i] = a[i][j];
        }
    }
    printf("Original matrix (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) printf("%4d", a[i][j]);
        printf("\n");
    }
    printf("Rotated 90 degrees clockwise (%dx%d):\n", cols, rows);
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) printf("%4d", rotated[i][j]);
        printf("\n");
    }

    return 0;
}

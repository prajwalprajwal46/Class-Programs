#include <stdio.h>

int main() {
    int a[20][20], b[20][20], m, n, i, j;

    printf("Enter the rows and columns of matrix:\n");
    scanf("%d %d", &m, &n);

    if (m <= 0 || m > 20 || n <= 0 || n > 20) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }

    printf("Enter the elements of matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("The entered elements of matrix are:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            b[j][i] = a[i][j];
        }
    }

    printf("The transpose of matrix is:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}

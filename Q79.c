#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[10][10];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int d = 0; d < 2 * n - 1; d++) {
        int row = d < n ? 0 : d - n + 1;
        int col = d < n ? d : n - 1;
        while (row < n && col >= 0) {
            printf("%d ", a[row][col]);
            row++;
            col--;
        }
        printf("\n");
    }

    return 0;
}
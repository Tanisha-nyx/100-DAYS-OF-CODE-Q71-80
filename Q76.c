#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[10][10], isSymmetric = 1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] != a[j][i]) {
                isSymmetric = 0;
                break;
            }
        }
        if (!isSymmetric) break;
    }

    if (isSymmetric)
        printf("Symmetric\n");
    else
        printf("Not symmetric\n");

    return 0;
}
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[10][10], diag[10], count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i == j) {
                diag[count++] = a[i][j];
            }
        }
    }

    int distinct = 1;
    for (int i = 0; i < count; i++) {
        for (int j = i + 1; j < count; j++) {
            if (diag[i] == diag[j]) {
                distinct = 0;
                break;
            }
        }
        if (!distinct) break;
    }

    if (distinct)
        printf("Distinct\n");
    else
        printf("Not distinct\n");

    return 0;
}
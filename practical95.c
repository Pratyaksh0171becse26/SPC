/*Print a Plus-Shaped Star Pattern*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int mid = n / 2;
    for (int i = 0; i < n; i++) {
        if (i == mid) {
            for (int j = 0; j < n; j++)
                printf("*");
        } else {
            for (int j = 0; j < mid; j++)
                printf(" ");
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
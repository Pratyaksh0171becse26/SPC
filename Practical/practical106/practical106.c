/*Right-Angled Number Triangle*/
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    int total = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            total++;
            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("Total = %d\n", total);
    return 0;
}
/*Print an X-Shaped Star Pattern*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int other = n - 1 - i;              
        int last = (i > other) ? i : other;       
        for (int j = 0; j <= last; j++) {
            if (j == i || j == other)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
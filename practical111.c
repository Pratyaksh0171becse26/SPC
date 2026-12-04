/*Triangle Classification Using Nested if*/
#include <stdio.h>
int main(void) {
    int t;
    scanf("%d", &t);
    for (int k = 0; k < t; k++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || b == c || a == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
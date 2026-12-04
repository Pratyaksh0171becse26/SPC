/*Increment-Decremnt Simualation*/
#include <stdio.h>
void printSequence(int n) {
    int i;
    printf("Sequence:");
    for (i = 1; i <= n; i++) {
        printf(" %d", i);
    }
    printf("\n");
    printf("Final Counter: %d", i);
}
int main() {
    int n;
    scanf("%d", &n);
    printSequence(n);
    return 0;
}
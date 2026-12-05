/*Frequency of Each Element*/
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    int arr[100];
    int seen[100] = {0};   /* seen[j] == 1 means arr[j] was already counted */
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        if (seen[i] == 1)  /* this value was already printed */
            continue;
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (seen[j] == 1)  /* skip positions already counted */
                continue;
            if (arr[j] == arr[i]) {
                count++;
                seen[j] = 1;
            }
        }
        printf("%d %d\n", arr[i], count);
    }
    return 0;
}
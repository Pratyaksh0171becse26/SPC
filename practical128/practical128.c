/*Second Largest Element*/
#include <stdio.h>
#include <limits.h>
int main(void) {
    int n;
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int min = INT_MIN;   
    int max = INT_MIN;   
    for (int i = 0; i < n; i++) {
        int x = arr[i];
        if (x > max) {
            min = max;  
            max = x;
        } else if (x < max && x > min) {
            min = x;
        }
    }
    if (min == INT_MIN) {
        printf("-1\n");
    } else {
        printf("%d\n", min);
    }
    return 0;
}
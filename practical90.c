/*Second Maximum in an Array*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int array[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }
    int first = array[0];
    int second = 0;
    int found = 0;   /* whether a second distinct maximum exists */
    for (int i = 1; i < n; i++) {
        if (array[i] > first) {
            second = first;
            first = array[i];
            found = 1;
        } else if (array[i] < first) {
            if (!found || array[i] > second) {
                second = array[i];
                found = 1;
            }
        }
    }
    if (found) {
        printf("%d\n", second);
    } else {
        printf("0\n");
    }
    return 0;
}

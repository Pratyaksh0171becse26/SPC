/*Compare elements of an Array*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int array[10];
    int equal = 1;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &array[i]);
    }
    /* Compare a[i] with a[n-1-i] for the first half of the array */
    for (int i = 0; i < 10 / 2; i++) {
        if (array[i] != array[10 - 1 - i]) {
            equal = 0;
            break;
        }
    }
    if (equal)
        printf("Equal\n");
    else
        printf("Not Equal\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
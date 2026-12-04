#include <stdio.h>

int main(void)
{
    int n, i, j, count, found = 0;
    int arr[100], seen[100] = {0};

    printf("How many elements (1-100)? ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nDuplicates found:\n");
    for (i = 0; i < n; i++) {
        if (seen[i])                  /* already reported as part of an earlier group */
            continue;

        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                seen[j] = 1;
            }
        }

        if (count > 1) {
            printf("%d appears %d times\n", arr[i], count);
            found = 1;
        }
        seen[i] = 1;
    }

    if (!found)
        printf("No duplicates in the array.\n");
    return 0;
}

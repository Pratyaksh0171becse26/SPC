#include <stdio.h>

int main(void)
{
    int n, i, marks[100], total = 0;
    int max, min, max_idx, min_idx;
    float average;

    printf("How many students (1-100)? ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    /* Initialise max and min with the first element */
    max = min = marks[0];
    max_idx = min_idx = 0;

    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) {
            max = marks[i];
            max_idx = i;
        }
        if (marks[i] < min) {
            min = marks[i];
            min_idx = i;
        }
    }

    average = (float)total / n;

    printf("\nTotal   = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d (student %d)\n", max, max_idx + 1);
    printf("Lowest  = %d (student %d)\n", min, min_idx + 1);
    return 0;
}

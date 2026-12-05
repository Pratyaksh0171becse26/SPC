/*Sum and Average of Array Elements*/
#include <stdio.h>
int main()
{
    int n, sum = 0;
    scanf("%d", &n);
    int marks[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    float average = (float)sum / n;
    printf("%d\n%.2f", sum, average);
    return 0;
}
/* Practical 55: Reads seven daily temperatures and prints the average, maximum, minimum and the number of days above average. */
#include <stdio.h>
int main() {
  float temp[7], sum = 0, max, min;
  for (int i = 0; i < 7; i++) {
    scanf("%f", &temp[i]);
    sum += temp[i];
    if (i == 0 || temp[i] > max) max = temp[i];
    if (i == 0 || temp[i] < min) min = temp[i];
  }
  float avg = sum / 7;
  int above = 0;
  for (int i = 0; i < 7; i++) {
    if (temp[i] > avg) above++;
  }
  printf("Average: %.2f\nMaximum: %.2f\nMinimum: %.2f\n", avg, max, min);
  printf("Days above average: %d\n", above);
  return 0;
}

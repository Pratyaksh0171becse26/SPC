#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float marks1, marks2, marks3, total, average;

    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    total = marks1 + marks2 + marks3;
    average = total / 3.0f;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("Name      : %s\n", name);
    printf("Age       : %d\n", age);
    printf("Subject 1 : %6.2f\n", marks1);
    printf("Subject 2 : %6.2f\n", marks2);
    printf("Subject 3 : %6.2f\n", marks3);
    printf("Total     : %6.2f\n", total);
    printf("Average   : %6.2f\n", average);
    printf("=====================================\n");
    return 0;
}

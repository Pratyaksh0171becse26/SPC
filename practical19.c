/* Practical 19: Checks voter eligibility using logical operators and prints the result. */
#include <stdio.h>
#include <string.h>
void main()
{
    int age = 18;
    char voter_card = 't';
    if (!(age >= 14 && voter_card == 't'))
    {
        printf("You are eligible to vote.\n");
    }
    else
    {
        printf("You are not eligible to vote.\n");
    }
}

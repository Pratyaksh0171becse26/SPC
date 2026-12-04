#include <stdio.h>

int main(void)
{
    char ch;
    int num;

    /* Vowel or consonant using switch-case */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }

    /* Positive, negative or zero using switch-case */
    printf("\nEnter a number: ");
    scanf("%d", &num);

    switch (num > 0 ? 1 : (num < 0 ? -1 : 0)) {
        case 1:  printf("%d is positive\n", num); break;
        case -1: printf("%d is negative\n", num); break;
        case 0:  printf("%d is zero\n", num);     break;
    }
    return 0;
}

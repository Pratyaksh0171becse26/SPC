/*ATM PIN Verification Using do-while*/
#include <stdio.h>
int main()
{
    int pin, entered, attempts = 0;
    scanf("%d", &pin);
    do {
        scanf("%d", &entered);
        attempts++;
        if (entered == pin) {
            printf("Access Granted in %d attempt(s)\n", attempts);
        } else if (attempts == 3) {
            printf("Card Blocked");
        }
    } while (entered != pin && attempts < 3);
    return 0;
}
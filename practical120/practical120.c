/*Set, Clear and Toggle the Kth Bit*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,K;
    scanf("%d %d",&N,&K);
    int mask=1<<K;
    printf("Set: %d\n",N|mask);
    printf("Clear: %d\n",N&~mask);
    printf("Toggle: %d\n",N^mask);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
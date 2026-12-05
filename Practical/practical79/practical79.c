/*Print numbers from N to 1*/
#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    do
    {
        printf("%d",N);
        printf(" ");
        N--;
    }while(N>=1);
    return 0;
}
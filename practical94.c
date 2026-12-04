/*Print a Continuous Number Triangle Pattern bookmark_border*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,n=1;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        for(int j=1;j<=i;j++){
            printf("%d",n);
            n++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
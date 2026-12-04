/*Find the Unique Element using XOR*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,N,result=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&N);
        result^=N;      
    }
    printf("%d",result);
    return 0;
}
/*Happy Numbers in a Range*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int l,r;
    scanf("%d %d",&l,&r);
    int found=0;
    for(int i=l;i<=r;i++){
int n=i;
    while(n!=1&&n!=4){
        int sum=0;
        while(n>0){
            int d=n%10;
            sum+=d*d;
            n/=10;
        }
        n=sum;
    }
    if(n==1){
        if(found)printf(" ");
        printf("%d",i);
        found=1;
    }}
    if(!found)printf("-1");
    printf("\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
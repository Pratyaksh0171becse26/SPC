/*Pythagorean Triplet Counter*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int count=0;
    for(int a=1;a<=n;a++){
        for(int b=a+1;b<=n;b++){
            int s=a*a+b*b;
            for(int c=b+1;c<=n;c++){
                if(c*c==s){
                    count++;
                    break;
                }
                if(c*c>s)break;
            }
        }
}
    printf("%d\n",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
/*Number is divisible by 5 and 7 or not*/
#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    if((a%5==0)&&(a%7==0)){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
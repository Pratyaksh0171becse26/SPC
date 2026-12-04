/*Form a number*/
#include <stdio.h>
int main(){
  int n,result=0,digit;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&digit);
        result=result*10+digit;
    }
    printf("%d",result);
  return 0;
}
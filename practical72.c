/*Sum of first n terms (using for loop)*/
#include <stdio.h>
/* Include other headers as needed */
int main(){
    int input;
    scanf("%d",&input);
    int sum=0;
    for(int i=0;i<=input;i++){
    sum+=i;
}
 printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
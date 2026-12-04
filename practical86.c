/*Sum of all the elements of an Array bookmark_border*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int array[10];
    int sum=0;
    for(int i=0;i<10;i++){
        scanf("%d",&array[i]);
        sum+=array[i];
    }
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
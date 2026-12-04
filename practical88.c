/*Count negative, positive, even and odd bookmark_border*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int array[10];
    int even=0,odd=0,positive=0,negative=0;
    for(int i=0;i<10;i++){
        scanf("%d",&array[i]);
        if(array[i]>0){
            positive++;
            if(array[i]%2==0){
                even++;
            }
            else{
                odd++;
            }
        }
        else{
            negative++;
            if(array[i]%2==0){
                even++;
            }
            else{
                odd++;
            }
        }
    }
    printf("%d\n%d\n%d\n%d",positive,negative,even,odd);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
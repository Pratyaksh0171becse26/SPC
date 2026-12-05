/*The Lamp Corridor*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int count=0;
    int first=1;
    for(int lamp=1;lamp<=n;lamp++){
        int presses=0;
        for(int student=1;student<=lamp;student++){
            if(lamp%student==0){
                presses++;
            }
        }
        if(presses%2==1){
            if(!first){
                printf(" ");
            }
            printf("%d",lamp);
            first=0;
            count++;
        }
    }
    printf("\n%d\n",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
/*Zigzag Number Triangle*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int count=1;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int start=count;
        int end=count+i-1;
        if(i%2==1){
            for(int j=start;j<=end;j++){
            printf("%d",j);
                if(j<end) printf(" ");
        }
        }
        else{
            for(int j=end;j>=start;j--){
                printf("%d",j);
                if(j>start)printf(" ");
            }
        }
        printf("\n");
        count=end+1;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
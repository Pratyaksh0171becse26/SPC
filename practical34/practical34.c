/* Practical 34: Prints the numbers 1 to n on separate lines, and a triangle of stars using nested loops. Contains two programs. */
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printff("%d\n",i);

    }

}

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*\n");
        }

    }

return 0;
    
}

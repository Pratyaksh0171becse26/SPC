/*Online Coding Contest Qualification bookmark_border*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,time,penalities;
    scanf("%d %d %d",&n,&time,&penalities);
    if(n>=0||n<=5){
        if(n==5&&time<=90&&penalities==0){
            printf("Direct finalist");
        }
        else if(n==5&&time>0&&penalities>=0){
            printf("Qualified");
        }
        else if(n==4&&time<=120&&penalities<=2){
            printf("Qualified");
        }
        else if(n==4&&(time>120||penalities>2)){
            printf("Qualified");
        }
        else if(n==3&&penalities==0){
            printf("Waitlisted");
        }
        else if(n==3&&penalities>0){
            printf("Not qualified");
        }
        else{
            printf("Not qualified");
        }
    }
    else{
        printf("Invalid");
    }
    return 0;
}
/* Practical 41: Checks whether a number is positive, negative or zero, and finds the largest of three numbers. Contains two programs. */
#include <stdio.h>

int main()
{
    int number;
    printf("Enter Number: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("%d is Negative\n", number);
    }
    else if(number > 0)
    {
        printf("%d is Positive\n", number);
    }
    else
    {
        printf("%d",number);
    }

    return 0;
}

#include<stdio.h>
void main(){
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);

    if(a>c && a>b){
        printf("The number A=%d is the largest",a);
    }
    else if(b>a && b>c){
        printf("The number B=%d is the largest",b);
    }
    else{
        printf("The number C=%d is the largest",c);
    }
}

/* Practical 50: Menu-driven calculator using functions for addition, subtraction, multiplication, division and modulus, repeated until 6 is entered. */
#include<stdio.h>

int add(int x,int y)
{
    return x+y;
}

int sub(int x,int y)
{
    return x-y;
}

int mul(int x,int y)
{
    return x*y;
}

int divi(int x,int y)
{
    return x/y;
}

int mod(int x,int y)
{
    return x%y;
}

int main(){
    int a,b;
    int choice=1;

    while(choice!=6){
        printf("1. Addition using '+'\n");
        printf("2. Subtraction using '-'\n");
        printf("3. Multiplication using '*'\n");
        printf("4. Division using '/'\n");
        printf("5. Modulus using '%%'\n");
        printf("Enter the choice\n");
        scanf(" %d", &choice);

        switch(choice){
            case 1:
                printf("Enter two numbers\n");
                scanf("%d %d", &a, &b);
                printf("The sum of two numbers is %d\n", add(a,b));
                break;

            case 2:
                printf("Enter two numbers\n");
                scanf("%d %d", &a, &b);
                printf("The subtraction of two numbers is %d\n", sub(a,b));
                break;

            case 3:
                printf("Enter two numbers\n");
                scanf("%d %d", &a, &b);
                printf("The multiplication of two numbers is %d\n", mul(a,b));
                break;

            case 4:
                printf("Enter two numbers\n");
                scanf("%d %d", &a, &b);
                printf("The division of two numbers is %d\n", divi(a,b));
                break;

            case 5:
                printf("Enter two numbers\n");
                scanf("%d %d", &a, &b);
                printf("The modulus of two numbers is %d\n", mod(a,b));
                break;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

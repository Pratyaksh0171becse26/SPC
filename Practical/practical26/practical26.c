/* Practical 26: Collection of decision-making programs: input validation and eligibility, award check, divisibility by 3 and 5, grade from marks, boundary check, discount, and leap year check. Contains several programs. */
#include<stdio.h>
int main(){
    int ap,mc;
    scanf("%d %d",&ap,&mc);
    
    if(ap<0 || ap>100 || (mc!=0 && mc!=1))
    {
        printf("Reject");
    }
    else if(ap>=75 || (ap>=60 && mc ==1))
    {
    printf("Eligible");
    }
    else
    {
        printf("Not elgible");
    }
    return 0;

}

#include<stdio.h>
int main()
{
    int m,fi;
    scanf("%d %d",&m,&fi);
    if(m<0 || m>100 || fi<0)
    {
        printf("Reject");
    }
    else if(m>=85 && fi<=300000)
        {
            printf("Awarded");
        }
    else
    {
        printf("Not awarded");
    }
    return 0;
}

#include<stdio.h>
int main()
{
    int n;
    
    scanf("%d",&n);

    if(n%3==0 || n%5==0)
    {
        if(n%3==0 && n%5==0)
        {
            printf("No");
        }
        else
        {
            printf("Yes");
        }
    }
    else
    {
        printf("No");
    }

    return 0;
}

#include<stdio.h>
int main(){
    int marks;
    scanf("%d",&marks);

    if(marks<0 || marks>100)
    {
        printf("Invalid marks");
    }
    
    else
    {
        if(marks>=90 && marks<=100)
        {
            printf("A");
        }

        else if(marks>=75 && marks<=89)
        {
            printf("B");
        }

        else if(marks>=60 && marks<=74)
        {
            printf("C");
        }

        else if(marks>=40 && marks<=59)
        {
            printf("D");
        }

        else
        {
            printf("Fail");
        }
    }
    return 0;
}

#include<stdio.h>
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    if((x<0 || x>10) || (y<0 || y>5))
    {
        printf("Outside");
    }
    else if((x==0 || x==10) || (y==0 || y==5))
    {
        printf("On boundary");
    }
    else
    {
        printf("Inside");
    }
    return 0;
}

#include<stdio.h>
int main(){
    int om,m;
    scanf("%d %d",&om,&m);
    if(om<0 || m>1 || m<0)
    {
        printf("Invalid input");
    }
    else
    {
         if(om>=1000 || om>=500 && m==1)
        {
            printf("Rs. 0");
        }
        else
        {
            printf("Rs. 50");
        }
    }
    return 0;
}

#include<stdio.h>
int main(){
    int year;
    scanf("%d",&year);
    if(year % 400 == 0 || year % 4 ==0)
    {
        if(year%100==0)
        {
            printf("No");
        }
        else
        {
            printf("Yes");
        }
    }
    else
    {
        printf("No");
    }

    return 0;

}

#include<stdio.h>
int main()
{
     
}

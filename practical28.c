/* Practical 28: CAT-1 practice set: total marks, percentage and pass/fail; electricity bill; salary breakdown; time conversion to hh:mm:ss; discount with GST; largest of three numbers and grade using the ternary operator. Contains several programs. */
#include<stdio.h>
int main()
{
    int a,b,c,d,e;

    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    int f=a+b+c+d+e;

    printf("Total Marks: %d\n",f);
    float g=f/500.0*100;
    printf("Percentage: %.2f\n",g);
    float h=f/5.0;
    printf("Average Marks: %.2f\n",h);
    (a>=40 && b>=40 && c>=40 && d>=40 && e>=40)?printf("Pass"):printf("Fail");
    return 0;  
}

#include<stdio.h>
int main()
{
    int previous,current;
    scanf("%d",&previous);
    scanf("%d",&current);
    int a=current-previous;
    printf("Units Consumed: %d\n",a);

    printf("Energy Charges: %.2f\n",a*6.50);
    printf("Maintenance Charges: 150.00\n");
    printf("Electricity Duty: %.2f\n",a*6.50*0.05);
    printf("Total Bill: %.2f\n",a*6.50+150.00+a*6.50*0.05);
    return 0;
}

#include<stdio.h>
int main()
{
    int salary;
    scanf("%d",&salary);
    printf("Basic Salary: %.2f\n",salary*1.0);
    printf("HRA: %.2f\n",salary*0.2);
    printf("DA: %.2f\n",salary*0.15);
    printf("Gross Salary: %.2f\n",salary*1.0+salary*0.2+salary*0.15);
    printf("PF Deduction: %.2f\n",salary*0.12);
    printf("Professional Tax: 200\n");
    printf("Total Deductions: %.2f\n",salary*0.12+200);
    printf("Net Salary: %.2f\n",salary*1.0+salary*0.2+salary*0.15-(salary*0.12+200));
    return 0;
}

#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    int h=t/3600;
    int m=(t%3600)/60;
    int s=t%60;

    printf("Time: %05d:%02d:%02d",h,m,s);
    return 0;
}

#include<stdio.h>
int main()
{
    int purchase_amount;
    scanf("%d",&purchase_amount);

    int percent = (purchase_amount >= 5000) ? 10 : 5;
    double discount = purchase_amount * percent / 100.0;
    double after = purchase_amount - discount;
    double gst = after * 0.18;
    double total = after + gst;

    printf("Purchase Amount: %.2f\n",purchase_amount*1.0);
    printf("Discount Percentage: %d\n",percent);
    printf("Discount Amount: %.2f\n",discount);
    printf("Amount After Discount: %.2f\n",after);
    printf("GST: %.2f\n",gst);
    printf("Final Payable Amount: %.2f\n",total);
    return 0;
}

#include<stdio.h>
int main()
{
    int a,b,c,max;
    float avg;
    scanf("%d %d %d",&a,&b,&c);
    int d= (a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("%d\n",d);
    int odd=(d%2==0)?printf("Even\n"):printf("Odd\n");
    return 0;  
}

#include<stdio.h>
int main()
{
    int a=10,b=20;
    int big = (a>b)?a:b;
    printf("%d",big);
    return 0;
}

#include<stdio.h>
int main()
{
    int marks;
    float per;
    char grade;
    scanf("%d",&marks);
    per=(float)marks/120*100;
    (per>=90)?(printf("A")):(per>=75)?(printf("B")):(per>=50)?(printf("C")):(printf("F"));
    
}

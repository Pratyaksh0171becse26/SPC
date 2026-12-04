/* Practical 23: Prints roll number, marks, grade and percentage; calculates simple interest; performs arithmetic and compound assignment on floats. Contains several programs. */
#include<stdio.h>
int main(){
    int r;
    float m;
    char g;
    const float pp=50;
    scanf("%d %f %c",&r,&m,&g);
    float p=m/100*100;
    printf("Roll number:%d\n Marks:%f\n Grade:%c\n Percentage:%f\n Pass Percentage:%f",r,m,g,p,pp);
    return 0;

}

#include<stdio.h>
int main(){
    int p;
    float r;
    int t;
    scanf("%d %f %d",&p,&r,&t);
    float si=((float)p*r*t)/100;
    printf("Simple interest: %.2f",si);
    return 0;
}

#include<stdio.h>
int main(){
    float a,b;
    scanf("%f %f",&a,&b);
    int c=(int)a%(int)b;
    printf("Addition:%f Subtraction:%f Multiplication:%f Division:%f Modulous:%d",a+b,a-b,a*b,a/b,c);
    a+=5;
    b-=10;
    a*=b;
    printf("%f %f",a,b);
    return 0;
}

#include<stdio.h>
int main(){

}

#include<stdio.h>
int main(){

}

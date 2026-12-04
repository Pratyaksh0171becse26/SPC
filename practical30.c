/* Practical 30: Evaluates the equations v = u + at, s = ut + 1/2 at^2, T = 2a + sqrt(b) + 9c and H = sqrt(b^2 + p^2), and shows a simple if statement. Contains several programs. */
#include<stdio.h>
int main(){
    float v,u,a,t;
    scanf("%f %f %f",&u,&a,&t);
    v=u+a*t;
    printf("%f",v);
    return 0;
}

#include<stdio.h>
int main(){
    float s,u,t,a;
    scanf("%f %f %f",&u,&t,&a);
    s=u*t+0.5*a*t*t;
    printf("%f",s);
    return 0;
}

#include<stdio.h>
#include<math.h>
int main(){
    float T,a,b,c;
    scanf("%f %f %f",&a,&b,&c);
    T=2*a+sqrt(b)+9*c;
    printf("%F",T);
    return 0;
}

#include<stdio.h>
#include<math.h>
int main(){
    float H,b,p;
    scanf("%f %f",&b,&p);
    H=sqrt(b*b+p*p);
    printf("%f",H);
    return 0;
}

#include<stdio.h>
int main(){
    if(18>50){
        printf("prima chutiya hai");
    }
    return 0;
}

/* Practical 24: Demonstrates if-else, the conditional (ternary) operator, a nested if with a character input, a switch statement on the day of the week, and while loops. Contains several programs. */
#include<stdio.h>
int main(){
    if(18>20){
        printf("prima");
    }
    else{
        printf("athu");
    }
    return 0;
}

#include<stdio.h>
int main(){
    (18>20)?printf("prima"):printf("420");
}

#include<stdio.h>
int main(){
    int age;
    char country;
    scanf("%d %c",&age,&country);
    if (age>=18){
        printf("kccccccccccc\n");
        if(country=='I'){
            printf("dededededed\n");
        }
        else{
            printf("dadadd\n");}
    }
    else{
        printf("dadfafcc\n");
    }
}

#include<stdio.h>
int main(){
    int day = 7;

    switch (day)
    {
    case 6:
        printf("saturday");
        break;

    case 7:
        printf("sunday");
        break;
    
    default:
        printf("waiting for the weekend");
        break;
    }
}

#include<stdio.h>
int main(){
    int i=0;
    while(i<100){
        printf("%d ",i);
        i++;
    }
    return 0;
}

#include<stdio.h>
int main(){
    int i=100;
    while(i>0){
        printf("%d\n",i);
        i--;
        
    }
    printf("happy happy day");
    return 0;
}

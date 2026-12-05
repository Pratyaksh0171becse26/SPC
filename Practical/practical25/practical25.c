/* Practical 25: Checks contest qualification from problem score, time and penalties, and prints Direct finalist, Qualified or waitlist. */
#include<stdio.h>
int main(){
    int ps,time,penalities;
    scanf("%d %d",&ps,&time);
    if(ps==5){
        if(time<=90 && penalities==0){
            printf("Direct finalist");
        }
        else {
            printf("Qualified");
        }
    }

    if(ps==4){
        if(time<=120 && penalities <= 2){
            printf("Qualified");
        }
        else {
            printf("waitlist");
        }
    }
}

/* Practical 46: Demonstrates break and continue inside while loops. Contains three programs. */
#include<stdio.h>
void main(){
    int i=1;
    while(i<10){
        i=i+2;
        printf("%d ", i);
        if(i==5){
            break;
        }
    }
}

#include<stdio.h>
void main(){
    int i=1;
    while(i<10){
        i=i+2;
        if(i==5){
            continue;
        }
        printf("%d ", i);
    }
}

#include<stdio.h>
void main(){
    int i=1;
    while(i<20){
        i=i+1;
        if(i%2==0){
            continue;
        }
        printf("%d ", i);
    }
}

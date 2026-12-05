/* Practical 21: Calculates how many chocolates can be bought with 100 at 7 each, and the money remaining. */
#include<stdio.h>
int main(){
    int chocolates=100/7;
    int remaining=100-chocolates*7;
    printf("Number of chocolates:%d\n",chocolates);
    printf("Money remaing:%d",remaining);
    return 0;

}

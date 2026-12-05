/* Practical 45: Prints a pyramid of stars with 5 rows. */
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int s=1;s<=5-i;s++){
      printf(" ");
    }
    for(int j=1;j<=i;j++){
      printf("* ");
    }
    printf("\n");
  }
  
}

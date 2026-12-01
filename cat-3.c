//part1
//1
#include<stdio.h>
int main(){
  int n,i=1;
  scanf("%d",&n);
  while(i<=n){
    printf("%d\n",i);
    i++;
  }
}
#include<stdio.h>
int main(){
  int n;
  scanf("%d",&n);
  for(int i=1;i<=n;i++){
    printf("%d\n",i);
  }
  }
#include<stdio.h>
int main(){
  int i=1,n;
  scanf("%d",&n);
  do{
    printf("%d\n",i);
    i++;
}while(i<=n);
}
//2
#include<stdio.h>
int main(){
  for(int i=100;i>=1;i--){
    if(i%2==0){
    printf("%d\n",i);}
  }
}
//alt
#include<stdio.h>
int main(){
  for(int i=100;i>=1;i-=2){
    printf("%d\n",i);
  }
}
//3
#include<stdio.h>
int main(){
  int n;
  int multiply;
  scanf("%d",&n);
  for(int i=1;i<=10;i++){
    multiply=i*n;
    printf("%d\n",multiply);
  }
}
//4
#include<stdio.h>
int main(){
  int n;
  int sum=0;
  scanf("%d",&n);
  for(int i=1;i<=n;i++){
    sum+=i;
  }
  printf("%d\n",sum);
  int average=sum/n;
  printf("%d\n",average);
}
//5
#include<stdio.h>
int main(){
  int n;
  int i=0;
  scanf("%d",&n);
  while(n>0){
    n=n/10;
    i++;
  }
  printf("%d",i);
}
//6
#include<stdio.h>
int main(){
  int n,sum=0;
  do{
    scanf("%d",&n);
    sum+=n;
  }while(n!=0);
  printf("%d",sum);
}
//7
#include<stdio.h>
int main(){
  int n;
  float sum=0;
  scanf("%d",&n);
  for(int i=1;i<=n;i++){
    sum+=1.0/i;
  }
  printf("%.4f",sum);
}
//8
#include<stdio.h>
int main(){
  int n;
  scanf("%d",&n);
  for(int i=1;i<=n;i++){
    printf("%d ", i * (i + 1));;
  }
}
//9
#include<stdio.h>
int main(){
  for(int i=1;i<=100;i++){
    if(i%3==0&&i%5==0){
      printf("%d ",i);
    }
  }
}
//10

//part3
//1
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=5;j++){
      printf("*");
    }
    printf("\n");
  }
}
//2
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      printf("*");
    }
    printf("\n");
  }
}
//3
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=i;j<=5;j++){
      printf("*");
    }
    printf("\n");
  }
}
//4
#include <stdio.h>

int main() {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
//5
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      printf("%d",j);
    }
    printf("\n");
  }
}
//6
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      printf("%d",i);
    }
    printf("\n");
  }
}
//7
#include<stdio.h>
int main(){
  for(int i=5;i>=1;i--){
    for(int j=i;j>=1;j--){
      printf("%d",j);
    }
    printf("\n");
  }
}
//8
#include<stdio.h>
int main(){
  int k=1;
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      printf("%d ",k++);
    }
    printf("\n");
  }
}
//9
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      printf("%c ",'A'+j-1);
    }
    printf("\n");
  }
}
//10
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      printf("%c ",'A'+i-1);
    }
    printf("\n");
  }
}
//11
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
      if((i+j)%2==0){
        printf("1");
      }
      else{
        printf("0");
      }
    }
    printf("\n");
  }
}
//12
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
//13
#include<stdio.h>
int main(){
  for(int i=5;i>=1;i--){
    for(int s=1;s<=5-i;s++){
      printf(" ");
    }
    for(int j=1;j<=i;j++){
      printf("* ");
      
    }
    printf("\n");
  }
}
//14
#include<stdio.h>
int main(){
  int n,i,j;
  scanf("%d",&n);
  for(i=1;i<=n;i++){
    for(j=1;j<=n;j++){
      if(i==1||i==n||j==1||j==n){
        printf("*");
      }
      else{
        printf(" ");
      }
    }
    printf("\n");
  }
}
//15
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int j=1;j<=5;j++){
      if(j==1||i==5||j==i){
        printf("*");
      }
      else{
        printf(" ");
      }

    }
    printf("\n");
  }
}
//16
#include<stdio.h>
int main(){
  for(int i=1;i<=5;i++){
    for(int s=1;s<=5-i;s++){
      printf(" ");
    }
    for(int j=1;j<=i*2-1;j++){
      if(j==1||j==2*i-1||i==5)printf("*");
      else printf(" ");
    }
    printf("\n");
  }
}
//17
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
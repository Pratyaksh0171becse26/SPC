#include<stdio.h>
void main(){
    int size;
    scanf("%d",&size);
    int marks[5];
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d",marks[i]);
    }
}


#include<stdio.h>
int main(){
int yo[]={67,69,420};
printf("%d",yo[0]);
return 0;
}


#include <stdio.h>
int main() {
  int myNumbers[4];
  myNumbers[0] = 25;
  myNumbers[1] = 50;
  myNumbers[2] = 75;
  myNumbers[3] = 100;
  printf("%d\n", myNumbers[0]);
  return 0;
}


#include <stdio.h>
int main(){
    int myNumbers[]={10,20,30,40,50};
    for(int i=0;i<5;i++){
        printf("%d\n",myNumbers[i]);
    }
  return 0;
}


#include <stdio.h>
int main() {
  float temp[7],sum=0,max,min;
  for(int i=0;i<7;i++){
    scanf("%f",&temp[i]);
    sum+=temp[i];
    if(i==0||temp[i]>max)max=temp[i];
    if(i==0||temp[i]<min)min=temp[i];}
  printf("Average: %.2f\nMaximum: %.2f\nMinimum: %.2f",sum/7,max,min);
  return 0;}


#include <stdio.h>

int main() {
    float temp[7];
    float sum = 0, average;
    float hottest, coldest;
    int hottestDay = 0, coldestDay = 0;
    int countAbove = 0;
    int i;

    // 1. Read 7 values
    for (i = 0; i < 7; i++) {
        printf("Enter temperature for day %d: ", i + 1);
        scanf("%f", &temp[i]);
    }

    // 2. Display them in a loop
    printf("\nTemperatures entered:\n");
    for (i = 0; i < 7; i++) {
        printf("Day %d: %.1f\n", i + 1, temp[i]);
    }

    // 3. Find sum, hottest and coldest
    hottest = temp[0];
    coldest = temp[0];

    for (i = 0; i < 7; i++) {
        sum = sum + temp[i];

        if (temp[i] > hottest) {
            hottest = temp[i];
            hottestDay = i;
        }
        if (temp[i] < coldest) {
            coldest = temp[i];
            coldestDay = i;
        }
    }

    average = sum / 7;

    // 4. Count days above average
    for (i = 0; i < 7; i++) {
        if (temp[i] > average) {
            countAbove++;
        }
    }

    // 5. Show results
    printf("\nAverage temperature: %.2f\n", average);
    printf("Hottest day: Day %d (%.1f)\n", hottestDay + 1, hottest);
    printf("Coldest day: Day %d (%.1f)\n", coldestDay + 1, coldest);
    printf("Days above average: %d\n", countAbove);

    return 0;
}
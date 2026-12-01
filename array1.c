#include <stdio.h>
int main() {
    // Create an array
    int size;
    int product=1;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];  // VLA: size determined at runtime

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    // Print the array elements
    for (int i = 0; i < size; i++) {
        product=product*marks[i];
    }
    printf("The product of all the elements is: %d",product);

    return 0;
}


#include <stdio.h>
int main() {
    // Create an array
    int size;
    int sum=0;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];  // VLA: size determined at runtime

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    // Print the array elements
    for (int i = 0; i < size; i++) {
        sum=sum+marks[i];
    }
    printf("The sum of all the elements is: %d",sum);

    return 0;
}


#include<stdio.h>
int main(){
    int size,min,max;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];  // VLA: size determined at runtime

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }
    for(int i=0;i<size;i++){
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Max:%d Min:%d",max,min);
}


#include<stdio.h>
int main(){
    int size,search,flag=0;
    printf("Number to search: ");
    scanf("%d",&search);    
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int numbers[size]; 

    for (int i = 0; i < size; i++) {
        scanf("%d", &numbers[i]);
    }
    for(int i=0;i<size;i++){
        if(search==numbers[i]){
            printf("Number found: %d at %d",search,i+1);
            flag=1;
        }
    }
}



/* Practical 42: Prints a number triangle and two star triangles for n rows. Contains three programs. */
#include<stdio.h>
void main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");

    }

}

#include<stdio.h>
void main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }

}

#include<stdio.h>
void main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }

}

/*
*******
******
****
**
*
*/
#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=1;i>=1;i--){
    for(int j=1;j<=i;j++){
        printf("*");
    }
    printf("\n");}
    return 0;

}


#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
    for(int j=1;j<=n-i+1;j++){
        printf("*");
    }
    printf("\n");}
    return 0;

}


/*
5,5

*/
#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
    for(int j=1;j<=n-i+1;j++){
        printf("*");
    }
    printf("\n");}
    return 0;

}

#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
    for(int j=1;j<=i;j++){
        printf("*");
    }
    printf("\n");}
    return 0;

}

#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int k=1;k<=i-1;k++){
            printf(" ");
        }
    for(int j=1;j<=n-i+1;j++){
        printf("*");
    }
    printf("\n");}
    return 0;

}

#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
    for(int j=1;j<=i;j++){
        printf("*");
        if (i%2==0){
        continue;
    }
    }
    printf("\n");}
    return 0;

}

#include<stdio.h>

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            if (j % 2 == 0) {
                continue;  
            }
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

#include<stdio.h>

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            if (j % 2 == 0) {
                continue;  
            }
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

#include<stdio.h>

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            if (j % 2 == 0) {
                continue;   // skip even stars
            }
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

#include <stdio.h>

int main() {
    int n = 2;

    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }

        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

#include <stdio.h>

int main() {
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }

        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
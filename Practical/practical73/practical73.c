/*Multiplication table ( using for loop)*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int table;
    int limit;
    scanf("%d%d",&table,&limit);
    for(int i=1;i<=limit;i++){
        printf("%d\n",i*table);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
/* Practical 35: Loop exercises: prints ASCII values of characters, prints the lowercase alphabet, and prints multiples of a number. Contains several programs. */
#include<stdio.h>
int main( )
{
 char x ;
 for ( x = 0 ; x <= 255 ; x++ )
	printf("Character %c has ASCII value %d", x, x ) ;
 return 0;
}

#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        printf("%d",i);
        i=+i;
    }

    return 0;
}

#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d",&n,&m);
    for(int i=1;i<=m;i++){
        printf("%d",i*n);
        
    }
    
    return 0;
}

#include<stdio.h>
int main( )
{
 int x=97;
 while(x <= 122)
 {
	printf("%c", x) ;
	x++;
 }
 return 0;
}

#include<stdio.h>
int main()
{
    
}

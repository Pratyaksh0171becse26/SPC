/* Practical 15: Demonstrates bitwise AND, OR, XOR, NOT and shift operators, and compound bitwise assignments. Contains several programs. */
#include<stdio.h>
int main()
{
    int a=12,b=10;
    printf("%d\n",a&b);
    printf("%d\n",a|b);
    printf("%d\n",a^b);
    return 0;
}

#include<stdio.h>
int main()
{
    unsigned char c=15;
    printf("%d\n",~0);
    printf("%d\n",~5);
    printf("%d\n",~(-1));
    c=~c;
    printf("%d\n",c);
    return 0;

}

#include<stdio.h>
int main()
{
    printf("%d\n",3<<1);
    printf("%d\n",3<<4);
    printf("%d\n",100>>2);
    printf("%d\n",100>>3);
}

#include<stdio.h>
int main(){
    int x=6;
    printf("%d\n",x&=3);
      printf("%d\n",x|=8);
      printf("%d\n",x^=5);
      printf("%d\n",x<<=2);
      printf("%d\n",x>>=1);
    return 0;
}

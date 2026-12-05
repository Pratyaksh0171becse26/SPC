/*Find cube of a number using function*/
#include <stdio.h>
void cube(int n)
{
  int cube=n*n*n;
    printf("%d",cube);
}
int main()
{
    int num;
    scanf ("%d", &num);
    cube(num);
    return 0;
}
/*Check the character*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{char c;
 scanf("%c",&c);
 if(c>='A'&& c<='Z'){
     printf("UPPER CASE");
 }
 else if(c>='a' && c<='z'){
     printf("lower case");
 }
 else if(c>='0' && c<='9'){
     printf("Digit");
 }
 else{
     printf("Special character");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

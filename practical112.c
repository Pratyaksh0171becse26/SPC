/*Pass or Fail for N Students*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int number_of_students,marks,passed=0,failed=0;
    scanf("%d",&number_of_students);
    for(int i=1;i<=number_of_students;i++){
        scanf("%d",&marks);
        if(marks>=40){
            printf("Student %d: PASS\n",i);
            passed++;
        }
        else{
            printf("Student %d: FAIL\n",i);
            failed++;
        }
    }
    printf("Passed = %d\n",passed);
    printf("Failed = %d\n",failed);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
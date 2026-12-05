/*Student Grade Using else-if Ladder bookmark_border*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int number_of_students,marks,students_gradeAplus=0;
    scanf("%d",&number_of_students);
    while(number_of_students>0){
        scanf("%d",&marks);
        if(marks>=90){
            printf("%d -> A+\n",marks);
            students_gradeAplus++;
        }
        else if(marks>=80){
            printf("%d -> A\n",marks);
        }
        else if(marks>=70){
            printf("%d -> B\n",marks);
        }
        else if(marks>=60){
            printf("%d -> C\n",marks);
        }
        else if(marks>=40){
            printf("%d -> D\n",marks);
        }    
        else{
            printf("%d -> F\n",marks);
        }
        number_of_students--;
    }
    printf("A+ Count = %d",students_gradeAplus);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
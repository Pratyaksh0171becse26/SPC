/* Practical 8: Declares and prints student ID, age and grade; calculates the area of a rectangle; prints float and double values; prints the sizes of data types. Contains several programs. */
#include <stdio.h>
int main(){
    int studentid=23;
    int studentage=16;
    char grade='B';
    printf("student id: %d\n",studentid);
    printf("student age: %d\n",studentage);
    printf("student grade: %c\n",grade);
}

#include <stdio.h>
int main(){
    int length=29;
    int width=67;
    int area;
    area=length*width;
    printf("length: %d\n",length);
    printf("width: %d\n",width);
    printf("area: %d\n",area);
}

#include <stdio.h>
int main(){
    float myfloat=3.5;
    double mydouble=18.12;
    printf("%f\n",myfloat);
    printf("%lf\n",mydouble);
}

#include <stdio.h>
int main(){
    float myfloat=3.5;
    double mydouble=18.12;
    printf("%.1f\n",myfloat);
    printf("%.2lf\n",mydouble);
}

#include <stdio.h>
int main(){
    int myint;
    float myfloat;
    double mydouble;
    char mychar;

    printf("%zu\n", sizeof(myint));
    printf("%zu\n", sizeof(myfloat));
    printf("%zu\n", sizeof(mydouble));
    printf("%zu\n", sizeof(mychar));
}

#include <stdio.h>
int main(){
    printf("int: %zu bytes\n", sizeof(int));
    printf("short int: %zu bytes\n", sizeof(short int));
    printf("long int: %zu bytes\n", sizeof(long int));
    printf("unsigned int: %zu bytes\n", sizeof(unsigned int));
}

#include <stdio.h>
int main(){
    int studentID=67;
    float score=69.67;
    char grade='G';
    printf("Student ID: %i\n",studentID);
    printf("Score: %.2f\n",score);
    printf("Grade: %c\n",grade);

}

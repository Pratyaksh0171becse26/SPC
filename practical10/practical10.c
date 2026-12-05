/* Practical 10: Calculates the area and circumference of a circle using a constant PI, and prints the sizes of PI and the radius. */
#include<stdio.h>
int main(){
    float radius;
    const float PI = 3.14159;
    float area;
    float circumference;
    printf("Enter radius of circle: ");
    scanf("%f",&radius);
    area = PI * radius * radius;
    circumference = 2 * PI * radius;
    printf("Area: %.2f\nCircumference: %.2f\n",area,circumference);
    printf("%zu\n%zu\n",sizeof(PI),sizeof(radius));
}

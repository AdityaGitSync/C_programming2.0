#include<stdio.h>
#include<math.h>
// area of circle = pi*r*r
// #define is used to define a constant value
#define PI 3.14 //symbolic constant-symbolic constant is a name that represents a constant value. 
// It is defined using #define preprocessor directive. 
// It is a way to give a name to a constant value.
// It is used to make the code more readable and maintainable.
// It is also used to avoid magic numbers in the code.
int main (){
    int r;
    printf("enter the radius of the circle: ");
    scanf("%d",&r);
    // printf("area of the circle is %f\n",PI*r*r);
    float area = PI*pow(r,2);
    printf("area of the circle is %f\n",area); //pow is a function that is used to calculate the power of a number.
    return 0;
}
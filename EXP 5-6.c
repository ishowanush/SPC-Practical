// write a program using macros and preprocessor directives . use #define to create constants and include stdio.h. demonstrate the comments in your code. 
#include<stdio.h>
//#define is used for macros
#define pi 3.14
int main(){
float radius=10;
float area;
//pi is replaced by 3.14 by the preprocessor before compilation
area = pi *radius*radius;
printf("area = %.2f",area);
return 0;
}
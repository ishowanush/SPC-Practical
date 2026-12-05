// implement a program to perform arithmetic,relational ,logical , assignment,increment/decrement. Display results .
#include <stdio.h>
int main()
{
int a, b, c, d, addition;
printf("Enter a: ");
scanf("%d",&a);
printf("Enter b: ");
scanf("%d",&b);
printf("Value of a is :%d\n", a);
addition = a + b;
printf("Addition : %d\n",a + b);
c = a++;
printf("Value of c : %d\n",c);
d = a--;
printf("Value of d : %d\n",d);
if (a > b)
printf("a is greater than b\n");
else
printf("a is less than b\n");
if ((a > 0 && b > 0)) {
printf("Both values are greater than 0\n");
}
else {
printf("Both values are less than 0\n");
return 0;
}
}
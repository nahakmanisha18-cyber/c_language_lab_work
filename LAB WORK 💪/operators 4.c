#include<stdio.h>
int main()
{
//	operators => 1.Arithmetic Operators: ( +, -, *, /, % );  2.Logical Operators:( &&, ||, !); 

    // 1.Arithmetic Operators: ( +, -, *, /, % );
   int a , b;
   float sum;
   printf("Enter The first number: ");
   scanf("%d", &a);
   
   printf("Enter The second number: ");
   scanf("%d", &b);
   
   printf("A = %d\n",a);
   printf("b = %d\n",b);
   sum = a + b;
   printf("Sum = %f",sum);
    
}

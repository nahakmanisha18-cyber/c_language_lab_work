#include<stdio.h>
int main()
{
  //switch case	
  //  example 1
  int a = 24, b = 10, choice;
  printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\nEnter your choice:") ;
  scanf("%d",&choice);
  
   // switch case	:
   
   switch(choice){
   	case 1:
   		printf("Addition of a and b is : %d\n",a + b);
   		break;
   	case 2:
   		printf("Subtraction of a and b is : %d\n",a - b);
   		break;
   	case 3:
   		printf("Multiplication of a and b is : %d\n",a * b);
   		break;
   	case 4:
   		printf("Division of a and b is : %d\n",a / b);
   		break;
   	default:
   		printf("Invalid Choice\n");
   		break;
   } 
}

#include<stdio.h>
int main()
{
  //	Ternary statement:
  //  example 1 :
//   int a  , b  ;
//   printf("Enter the A value: ");
//   scanf("%d", &a);
//   printf("Enter the B value: ");
//   scanf("%d", &b);
//   
//   printf("A = %d\n",a);
//   printf("B = %d\n",b);
   
//   if(a>b){
//   	printf("A is maxmum value.");
//   }
//   else{
//   	printf("b is maxmum value.");
//   }
   
    //   Ternary opreter =>
     
//     (a>b)
//	 ? printf("A is maxmum value.")
//	 : printf("b is maxmum value.");
   
   //  example 2 :
   int num1, num2,num3;
   printf("Enter the Num1 value: ");
   scanf("%d", &num1);
   printf("Enter the num2 value: ");
   scanf("%d", &num2);
   printf("Enter the num3 value: ");
   scanf("%d", &num3);
   
   printf("Num1 = %d\n",num1);
   printf("Num2 = %d\n",num2);
   printf("Num3 = %d\n",num3);
   
//   if(num1>num2){
//   	if(num1>num3){
//   		printf("Num1 is maxmum.");
//	   }
//	else{
//		printf("Num3 is maxmum.");
//	}
//   }
//   else{
//   	if(num2>num3){
//   		printf("Num2 is maxmum.");
//	   }
//	else{
//		printf("Num3 is maxmum.");
//	}
//   }
   
  //   Ternary opreter:
   (num1>num2)
       ? (num1>num3) ? printf("Num1 is maxmum.") :printf("Num3 is maxmum.")
       : (num2>num3) ? printf("Num2 is maxmum.") :printf("Num3 is maxmum.");
}








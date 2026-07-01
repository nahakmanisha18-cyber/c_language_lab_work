#include<stdio.h>
int main()
// Nested loop :
   /*for(initialization,condition,increment)
   {
   	for(initialization,condition,increment)
   	{
   		statments
	   }
   }*/
{
	//example :1 
  /*int i,j;
  char ch = 'A';
   for(i = 1; i <= 4; i++)
   {
   	for(j = 1; j <= 4 ; j++)
   	{
   		printf("%c",ch);
   		ch++;
	   }
	   printf("\n");
   }*/
   //output:
  /* ****
     ****
     ****
     **** */
     
     	//example :2
   /*  int i,j;
   for(i = 1; i <= 4; i++)(row)
   {
   	for(j = 1; j <= i ; j++)(colunm)
   	{
   		printf("*");
	   }
	   printf("\n");
   }*/
     
   /* int i,j;
   for(i = 4; i >= 1; i--)
   {
   	for(j = 1; j <= i ; j++)
   	{
   		printf("*");
	   }
	   printf("\n");
   }*/
   //output : 
/* ****
   ***
   **
   *  */
     
}

   int i, j;

    for(i = 1; i <= 3; i++)
    {
        for(j = 1; j <= 2; j++)
        {
            printf("i = %d , j = %d\n", i, j);
        }
   }
   
   
   

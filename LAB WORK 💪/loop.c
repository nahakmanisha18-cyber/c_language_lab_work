#include<stdio.h>
    
    //  Loop => while loop , for loop , do while loop ;
    //labwork
    
    
    // 1 . while loop :
     /*int main()
     Initialization
     while (Condition)
     {
       // Code to be executed if the condition is true
       // Increment / Decrement
     }*/
    
    //2 . for loop :
     /*for (initialization; condition; increment/decrement)
       {
        // loop body (jo code repeat hoga)
       } */
    // 3. do while loop :
    /*Initialization
      do
       {
        // Code to be executed
        // Increment / Decrement
       }
      while (Condition);
      */
int main()
{

// 1 . while loop :
    //Exampe 1 :
     int i;
	i = 1;
	while (i <=105)
	{
	  printf("%d Hello\n",i);
	  i = i + 1;
	} 	
		
   //Exampe 2 :
   /* int i;
   i = 20;
   while (i >10)
	{
	  printf("%d Hello\n",i);
	  i --; //i = i - 1 , i -= 1
	} */
	
// 2 . for loop :
   //	Example 1:
	/* int i;
	 for (i = 1; i<=10; i++)
	 {
	 	printf("%d Hello\n",i);
	 } */
	
	//	Example 2:
	/*int i;
	for(i = 10; i >= 5 ;i-- )
	{
		printf("%d Hello\n",i);
	}*/

// 3 . Do while loop :
   //Example 1 :
   /*int i ;
   i = 1;
   do{
   	printf("%d Hello\n",i);
   	i++;
   }   	
   while(i<=20);*/
   
   //Example 2 :
    /*int i = 20;
    do {
    	printf("%d Hello\n",i);
    	i--;
	}
	while(i>10);*/
	
// ==================================| labwork |================================== \\
	
// while loop :


//Question 1.
/*int i = 1 ;
while(i <=10){
	printf("%d\t",i);
	i++;
}
//output =>
1       2       3       4       5       6       7       8       9       10*/

//Question 2.
/*int a = 10;
while(a >=1){
	printf("%d\t",a);
	a--;
}	
//output =>
10      9       8       7       6       5       4       3       2       1 */


//Question 3.
/*int b, c;
printf("Enter the number:");
scanf("%d",&b);
c = 1;
while(c<=b)
{
	printf("%d\t",c);
	c++;
}
//output =>
Enter the number:7
1       2       3       4       5       6       7*/


//Question 4.
/*int e, f;
printf("Enter the number:");
scanf("%d",&f);
e = 1;
while(f>=e)
{
	printf("%d\t",f);
	f = f - 2; 
}
//output =>
Enter the number:15
15      13      11      9       7       5       3       1*/



//Question 5.
/*int x,y;
 
printf("Enter the X value : ");
scanf("%d",&x);
	
printf("Enter the y value : ");
scanf("%d",&y);	
 while(x<=y){
 	printf("%d\t",x);
 	x += 2;
 }
//output =>
Enter the X value : 2020
Enter the y value : 2026
2020    2022    2024    2026 */	
	
	
}


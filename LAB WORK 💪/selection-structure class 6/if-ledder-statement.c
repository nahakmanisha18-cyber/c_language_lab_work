#include<stdio.h>
int main()
{
  // C S /Selection Structure=> 1. if statement, 2. if else statement, 3. ladder statement
  
   //  1. if statement;
  /* int marks;
   
   printf("Enter the marks: ");
   scanf("%d",&marks);
   printf("marks = %d\n",marks);
   
   if(marks >=50){
   	printf("pass");
   } */
   
  //  2. if else statement,
  
  //  problem 1
  
  /* int a,b;
    
    // Enter the  A velue
  printf("Enter the A velue: ");
  scanf("%d",&a);
  
  // Enter the B velue
  printf("Enter the B velue: ");
  scanf("%d",&b);
  
  //  A and B velue 
  printf("A = %d\n", a);
  printf("B = %d\n", b);
  
  //  selection structure
  if(a>b){
  	printf("B is minimum");
  }
  else{
  	printf("A is minimum");
  } */
  
  //  problem 2
  
  /*int num;
  
  //  num velue input
  printf("Enter The number: ");
  scanf("%d",&num);
  printf("NUM = %d\n",num);
  
  //  selection structure
  if(num > 0)
  {
  	printf("This number is positive");
  }
  else if(num<0) 
  {
  	printf("This number is negative");
  }
  else
  {
  	printf("This number is netural");
  }*/
  
  //  problem 3
  
  int math, sci , eng ,sum;
  float avreage;
  
  //imput math marks
  printf("Enter The math marks: ");
  scanf("%d",&math);
  
  //imput sci marks
  printf("Enter The sci marks: ");
  scanf("%d",&sci);
  
  //imput Eng marks
  printf("Enter The eng marks: ");
  scanf("%d",&eng);
  
   //  all subject marks
  printf("Math = %d\n",math);
  printf("Sci = %d\n",sci);
  printf("Eng = %d\n",eng);

  //  all subject total
  sum = math + sci + eng;
  printf("Sum = %d\n",sum) ;
  
//  avreage marks
  avreage = (sum / 3);
  printf("Avreage Marks = %f\n",avreage);
  
  
  
  
  
  
  
  
  
  
  
  
  
  
}

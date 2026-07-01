#include<stdio.h>
int main()
{
  //  Constant 	=> can't chenge make a fixed velue 
    // 1.Example
    
    // without constant
	   int a;	 
	   a = 10;
	   printf("a = %d\n",a);
	   a = 50;
	   printf("a = %d",a);
	   
	// 1.Example
	// with constant
    const int x = 10;
    printf("x = %d", x);
     x = 30;
    printf("x = %d", x);
    return 0;
}

		

#include<stdio.h>
/*
   What is function ?
    =>A function is a block of code that does a specific task and can be used again and again.
    
   type of function :
   => two type of function : 1. built in funcrion and , 2. UDF (User defined function)
    1. Built in function => printf(), scanf(), gets(), puts()
    2. UDF ( user define function) => red(), add() ........ 
    
    function syntax:
    return_type function_name(parameters)
    {
        //statements
       return value; //return statement
    }
    
    type of UDF:
             1. TNRN : Take Nothing Return Nothing.
             2. TSRN : Take Something Return Nothing.
             3. TNRS : Take Nothing Return Something.
             4. TSRS : Take Something Return Something.
               
    
*/

//normal function:
int value(){
	int a = 10 ,b = 20;
	printf("Addition of A and B = %d",a + b);
}

//1. TNRN : Take Nothing Return Nothing.
int myfun(){
	int x = 5,y = 10;
	printf("\nmultifiction of X and Y = %d",x * y);
}

//2. TSRN : Take Something Return Nothing.
int add(int x ,int y){
	printf("\nAddition of x and y = %d",x + y);
}

//printf("==========| lab work |==========");
//problme : 1
int cube(){
	int num;
	printf("\nEnter the number: ");
	scanf("%d",&num);
	     
	int defined = (num * num * num);
	printf("Cube is = %d",defined);
}
//problme : 2
int div(int a,int b){
	int num;
	printf("\nEnter the number: ");
	scanf("%d",&num);
	
	if(num % a == 0 && num % b == 0){
		printf("The give Number is divisible by both %d & %d.",a ,b);
	}else{
		printf("The give Number is not divisible by both 3 & 5.");

	}
	
}

int main()
{
	//normal function:
	value();
	
	//1. TNRN : Take Nothing Return Nothing.
	myfun();
	
	//2. TSRN : Take Something Return Nothing.
    add(100,200);
    
    printf("\n\n==========| Lab Work |==========");
    //problme : 1
    cube();
    /*output : 
    Enter the number: 3
    Cube is = 27
	*/
	
	//problme : 2
	div(3 ,5);
    /* output :
    Enter the number: 15
    The give Number is divisible by both 3 & 5. */
}


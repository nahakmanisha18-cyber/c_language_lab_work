#include<stdio.h>
int main()
{
	//size of operrator :
//	printf("int size = %d",sizeof(int));
//	printf("\nFloat size = %d",sizeof(float));
//	printf("\nchar size = %d",sizeof(char));
	
	/* output
	int size = 4
    Float size = 4
    char size = 1  */
    
    //Pointers :
    /*What is pointer ?
    => A Pointer is a variable which holds a memory address of another variable.
    
	syntax : datatype *pointer name ;
	*/
	
//	int *point;
//	int a = 10 ;
//	point = &a;
//	
//	printf("A Address is = %u",&a);
//	printf("\nA value is = %d",a);
//    printf("\nPointer Address is = %u",point);
//    printf("\nPoint value is = %d",*point);
    /*
    output :
    A Address is = 6487572
    A value is = 10
    Pointer Address is = 6487572
    Point value is = 10    */ 
    
    // pointer with array:
    int arr[5] = {10,20,30,40,50};
    int *pr;
    pr = &arr;
    printf("\n%u => %d",pr,*pr);
    printf("\n%u => %d",(pr + 1),*(pr + 1));
    printf("\n%u => %d",(pr + 2),*(pr + 2));
    printf("\n%u => %d",(pr + 3),*(pr + 3));
    printf("\n%u => %d",(pr + 4),*(pr + 4));
    
    
    
    
    
    
    
    
    
    
    
}

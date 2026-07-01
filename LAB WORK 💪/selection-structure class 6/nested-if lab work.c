#include<stdio.h>
int main()
{
	
  //	nested if
  
      //  problme 1.
	int a ,b ,c ;
	
	printf("Enter the first velue: ");
	scanf("%d",&a);
	
	printf("Enter the secoun velue: ");
	scanf("%d",&b);
	
	printf("Enter the thaord velue: ");
	scanf("%d",&c);
	
    printf("A = %d\n",a);
    printf("B = %d\n",b);
    printf("C = %d\n",c);
    
    //    if fuction
    if( a > b ){
    	if( a > b ){
    		printf("The first velue is the maximum velue");
		}
		else{
			printf("The thaord velue is the maximum velue");
		}
	}
	else{
		if( b > c ){
			printf("The secoun velue is the maximum velue");
		}
		else{
			printf("The thaord velue is the maximum velue\n");
		}
	} 
	
   //	 nested if 4 number:
   
    //   problme .2
     int first ,second ,thaord,forth ;
     
     printf("Enter the first velue: ");
	scanf("%d",&first);
	
	printf("Enter the second velue: ");
	scanf("%d",&second);
	
	printf("Enter the thaord velue: ");
	scanf("%d",&thaord);
	
	printf("Enter the forth velue: ");
	scanf("%d",&forth);
	
    printf("First = %d\n",first);
    printf("Second = %d\n",second);
    printf("Thaord = %d\n",thaord);
    printf("Forth = %d\n",forth);
    
    // if fonction
   
   if(first>second){
   	if(first>thaord){
   		if(first>forth){
   			printf("first velue is the maxmum");
		   }
		else{
			printf("forth velue is the maxmum");
		}
	   }
	 else{
	 	if(thaord>forth){
	 		printf("thaord velue is the maxmum");
		   }
		else{
			printf("forth velue is the maxmum");
		}
	 }
   }
   else{
   	if(second >thaord){
   	   if(second>forth){
   	   	  printf("second velue is the maxmum");
		  }
		  else{
		  	printf("forth velue is the maxmum");
		  }
	   }
	   else{
	   	  if(thaord>forth){
	 		printf("thaord velue is the maxmum");
		   }
		else{
			printf("forth velue is the maxmum");
		}
	   }
	
   }
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
	
}

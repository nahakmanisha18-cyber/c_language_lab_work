#include<stdio.h>
int main()
{
	//do while loop example :
	int a = 0; 
	do {
		printf("%d\t",a);
		a++;
	}while(a <= 5);

	/* explain how can work ?
	
    => prosess 1.
        	print = 0 
        	incrimenr 0 + 1 = 1
        	condtion chech =(a <= 5) trye
        	
       prosess 2.
	   	    print = 1
	   	    incrimenr 1 + 1 = 2
        	condtion chech =(a <= 5)  true
        	
       prosess 3.
	   	    print = 2
	   	    incrimenr 2 + 1 = 3
        	condtion chech =(a <= 5)  true
        
       prosess .4
	   	    print = 3
	   	    incrimenr 3 + 1 = 4
        	condtion chech =(a <= 5)  true
        	
       prosess .5
	   	    print = 4
	   	    incrimenr 4 + 1 = 5
        	condtion chech =(a <= 5)  true
    
       prosess .6
	   	    print = 5
	   	    incrimenr 5 + 1 = 6
        	condtion chech =(a <= 5)  false
        	
    =>  Loop is stop becouse condition is fales	
    
*/
    printf("\n");
   //For loop Explain with example :
    
	int i;
   for(i = 1;i <= 4;i++){
   	    printf("%d\t",i);
   }
  
   /* explain how can work ?
   
   => prosess : 1
       Initialization  = 1
       check the condition = (1 <= 4 )
       print = 1
       incrimante = 1 + 1 = 2
       
      prosess : 2
       Initialization  = 2
       check the condition = (2 <= 4 )
       print = 2
       incrimante = 2 + 1 = 3
       
     prosess : 3
       Initialization  = 3
       check the condition = (3 <= 4 )
       print = 3
       incrimante = 3 + 1 = 4
       
    prosess : 4
       Initialization  = 4
       check the condition = (4 <= 4 )
       print = 4
       incrimante = 4 + 1 = 5
    
    prosess : 5
       Initialization  = 5
       check the condition = (5 <= 4 ) the condition is fales 
*/
   printf("\n");
    //  while loop Explain with example 
    int b = 1;
    while(b <= 4){
	    printf("%d\t",b);
	    b++;
	}
	
	/* explain how can work ?
	
	=> prosess : 1
	    check the condition = (1 <= 4 ) condition is the true 
	    print = 1
	    incrimante = 1 + 1 = 2
	    
	    prosess : 2
	    check the condition = (2 <= 4 ) condition is the true 
	    print = 2
	    incrimante = 2 + 1 = 3
	    
	    prosess : 3
	    check the condition = (3 <= 4 ) condition is the true 
	    print = 3
	    incrimante = 3 + 1 = 4
	    
	    prosess : 4
	    check the condition = (4 <= 4 ) condition is the true 
	    print = 4
	    incrimante = 4 + 1 = 5
	    
	    prosess : 5
	    check the condition = (5 <= 4 ) condition is the false 
*/
    printf("\n");
   
   //break control statment explain with example :
    int k = 1;
    while(k <= 4){
    	if(k == 3){
    		break;
		}
		printf("%d\t",k);
		k++;
	}
	
	/* explain how can work ?
	
	=> prosess : 1
	     Initialization = 1
	    check the condition = (1 <= 4 )   condition is the true 
	    check the if condition = (1 == 3)   condition is the  false
	    print = 1
	    incrimante = 1 + 1 = 2
	    
	    prosess : 2
	    check the condition = (2 <= 4 ) condition is the true 
	    check the if condition = (2 == 3)   condition is the  false
	    print = 2
	    incrimante = 2 + 1 = 3
	    
	    prosess : 3
	    check the condition = (3 <= 4 ) condition is the true
		heck the if condition = (1 == 3)   condition is the  false 
*/

    //cantinue control statment explain with example :
    printf("\n");
	 int l = 1;
    while(l <= 4){
    	if(l == 3){
    		l++;
    		continue;
		}
		printf("%d\t",l);
		l++;
	}
	
   /* explain how can work ?
	
	=> prosess : 1
	     Initialization = 1
	    check the condition = (1 <= 4 )   condition is the true 
	    check the if condition = (1 == 3)   condition is the  false
	    print = 1
	    incrimante = 1 + 1 = 2
	    
	    prosess : 2
	    check the condition = (2 <= 4 ) condition is the true 
	    check the if condition = (2 == 3)   condition is the  false
	    print = 2
	    incrimante = 2 + 1 = 3
	    
	    prosess : 3
	    check the condition = (3 <= 4 ) condition is the true
		heck the if condition = (3 == 3)   condition is the  false 
		incrimante = 3 + 1 = 4
		
		prosess : 4
	    check the condition = (4 <= 4 ) condition is the true 
	    check the if condition = (4 == 3)   condition is the  false
	    
	    print = 5
	    incrimante = 4 + 1 = 5
	    check the condition = (5 <= 4 ) condition is the false
*/
   



}

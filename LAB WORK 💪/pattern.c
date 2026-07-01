#include <stdio.h>
int main()
{
	//pattern :
	
	
	//pattern : 1
	int i, j;
	for(i = 1; i <= 4; i++) // row
	{
		for(j = 1; j <= 4; j++) //colunm 
		{
			printf("*");
		}
		printf("\n");
		
	}
/*	output :
	****
    ****
    ****
    **** */
    
   printf("\n");
    
    //pattern :2
    int a, b;
	for(a = 1; a <= 4; a++)
	{
		for(b = 1; b <= a; b++)
		{
			printf("*");
		}
		printf("\n");
		
	}
	
/*	output:
    *
    **
    ***
    ****   */
   
/*     printf("\n");
    
    //pattern :3
    int c,d;
    
    for(c = 4;c >= 1;c--)
    {
    	for(d = 1;d <= c;d++)
	    {
	    	printf("*");
		}
		printf("\n");
	} */
/*  output : 
    ****
    ***
    **
    *  */
    
 /* printf("\n");
    
    //pattern :4
    int x,y,n;
    printf("Enter the n value :");
    scanf("%d",&n);
    
    for(x = 1;x <= n; x++)
    {
    	for(y = 1;y <= n - x; y++)
    	{
    		printf(" ");
		}
		for(y = 1;y <=2 * x - 1; y++)
		{
			printf("*");
		}
		printf("\n");
		}    */
		
/*  output : 
Enter the n value :5
    *
   ***
  *****
 *******
*********
*/

/*		printf("\n");
		
		
   //pattern :5
   int u,v;
    printf("Enter the n value :");
    scanf("%d",&n);
    
    for(u = n;u >= 1; u--)
    {
    	for(v = 1;v <= n - u; v++)
    	{
    		printf(" ");
		}
		for(v = 1;v <=2 * u - 1; v++)
		{
			printf("*");
		}
		printf("\n");
		}  */
/*  output :
Enter the n value :5
*********
 *******
  *****
   ***
    *  */
    
    //pattern : 6
/*   int e,f;
    printf("Enter the n value :");
    scanf("%d",&n);
    
    for(e = 1; e <= n; e++) {

        // spaces
        for(f = 1; f <= n - e; f++) {
            printf(" ");
        }

        // stars
        for(f = 1; f <= 2*e - 1; f++) {

            // border condition
            if(f == 1 || f == (2*e - 1) || e == n) {
                printf("*");
            } else {
                printf(" ");
            }
        }

        printf("\n"); 
    }  */
	//output:
 /*   Enter the n value :5
    *
   * *
  *   *
 *     *
*********  */

/* printf("\n\n");
 
 //pattern : 7

int r;
for(r = 1; r <= 5;r++){
	if(r == 1 || r == 5){
		printf("* * * * * *");
	}else{
		printf("*         *");
	}
	printf("\n");
} */
  //output:
 /*
* * * * * *
*         *
*         *
*         *
* * * * * *  */  

/* printf("\n\n");
 
   //pattern : 8
   int q;
   for(q == 1;q <= 5;q++){
   	if(q == 0||q == 3){
   		printf(" * * * * * *");
	   }
	   else{
		printf(" *         *");
	   }
	   printf("\n");
   } */
    //output:
 /* 
* * * * * *
*         *
* * * * * *
*         *
*         *  */

/* printf("\n\n");
 
   //pattern : 9
   int g;
   for(g == 1;g <= 5;g++){
   	if(g == 1||g == 5){
   		printf(" * * * * *");
	   }else{
	   	printf(" *        ");
	   }
	   printf("\n");
   }*/
    //outout:
/*
* * * * *
*
*
*
*
* * * * *  */

/*     printf("\n\n");
    
    //pattern : 10
    
    int p;
    for(p = 1; p <= 9;p++){
    	if(p == 1 || p == 4){
	      printf(" * * * * * *");
	    }else if (p == 2 || p == 3) {
          printf(" *         *");
        }else{
		  printf(" *");
	    }
	    printf("\n");
    }*/
    //output :
/*
* * * * * *
*         *
*         *
* * * * * *
*
*
*
*
*   */
/* printf("\n\n");
//pattern : 11

  int l;
    for(l = 1;l <= 5;l++){
	     if(l == 5){
	     	printf(" * * * * *");
		 }else{
		 	printf(" *       *");
		 }
		 printf("\n");
    } */
    //output :
    
/*  *       *
    *       *
    *       *
    *       *
    * * * * *   */
 
/*    printf("\n\n");
    
    //pattern : 12
    
    printf("Enter the n value :");
    scanf("%d",&n);
    
    for(x = 1;x <= n; x++)
    {
    	for(y = 1;y <= n - x; y++)
    	{
    		printf(" ");
		}
		for(y = 1;y <=2 * x - 1; y++)
		{
			printf("*");
		}
		printf("\n");
		} 
    for(x = n;x >= 1; x--)
    {
    	for(y = 1;y <= n - x; y++)
    	{
    		printf(" ");
		}
		for(y = 1;y <=2 * x - 1; y++)
		{
			printf("*");
		}
		printf("\n");
		} */
	
	//output :
/*	Enter the n value :5
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *    */

/*     printf("\n\n");
     
    //pattern : 13
    
     

    printf("Enter the n value : ");
    scanf("%d", &n);

    // upper part
    for (e = 1; e <= n; e++) {

        // spaces
        for (f = 1; f <= n - e; f++) {
            printf(" ");
        }

        // stars
        for (f = 1; f <= 2*e - 1; f++) {

            if (f == 1 || f == 2*e - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }

        printf("\n");
    }

    // lower part
    for (e = n-1; e >= 1; e--) {

        // spaces
        for (f = 1; f <= n - e; f++) {
            printf(" ");
        }

        // stars
        for (f = 1; f <= 2*e - 1; f++) {

            if (f == 1 || f == 2*e - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }

        printf("\n");
    }*/
    //output :
/*
Enter the n value : 5
    *
   * *
  *   *
 *     *
*       *
 *     *
  *   *
   * *
    *   */
    
 //pattern : 14
// int i,j,s;
// 
// for(i = 1;i <= 5;i++){
// 	for(j = 1;j <= i;j++){
// 		printf("%d ",j);
//	 }
//	 for(s = 1;s <= 2*(5 - i);s++){
//	 	printf("  ");
//	 }
//	 for(j = i;j >= 1;j--){
//	 	printf("%d ",j);
//	 }
//	 printf("\n");
// }

   //output
/*
1                 1
1 2             2 1
1 2 3         3 2 1
1 2 3 4     4 3 2 1
1 2 3 4 5 5 4 3 2 1  */ 
 
    
}

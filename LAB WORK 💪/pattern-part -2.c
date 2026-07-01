#include <stdio.h>
int main()
{
	//pattern : 1
   int i,j,n;
    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :1\n");
    printf("\n");
    for(i = 1; i <= n; i++) {
        for(j = i; j <= n; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    //output :
/*  Enter the N value :5
1 2 3 4 5
2 3 4 5
3 4 5
4 5
5   */

  printf("\n");
   
//pattern : 2
    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :2\n");
     printf("\n");
    for(i = n;i >= 1; i--){
    	for(j = 1;j <= i; j++){
    		printf("%d ",j);
    		
		}
		printf("\n");
	}
    //output :
/*  Enter the N value :5
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1   */

   printf("\n");
   
//pattern : 3
    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :3\n");
    printf("\n");
     for(i = n; i >= 1; i--) {
        for(j = i; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }
    //output :
/*  Enter the N value :5
5 4 3 2 1
4 3 2 1
3 2 1
2 1
1  */

  printf("\n");
  
  //pattern : 4
    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :4\n");
     printf("\n");
    for(i = 1;i <= n; i++){
    	for(j = n;j >= i; j--){
    		printf("%d ",i);
		}
		printf("\n");
	}
	//output :
/*  Enter the N value :5
1 1 1 1 1
2 2 2 2
3 3 3
4 4
5
 */
  
 printf("\n");
  
  //pattern : 5

    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :5\n");
     printf("\n");
    for(i = n;i >= 1;i--){
    	for(j = 1;j <= i;j++){
    		printf("%d ",i);
		}
		printf("\n");
	}
    //output :
/*  Enter the N value :5
5 5 5 5 5
4 4 4 4
3 3 3
2 2
1
 */
  
  printf("\n");
  
  //pattern : 6

    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :6\n");
     printf("\n");
    for(i = 1;i <= n; i++){
    	for(j = n;j >= i;j--){
    		printf("%d ",j);
		}
		printf("\n");
	}

    //output :
/*  Enter the N value :5
5 4 3 2 1
5 4 3 2
5 4 3
5 4
5
 */
 
   printf("\n");

//pattern : 7
    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :7\n");
     printf("\n");
    for(i = 1;i <= n;i++){
    	for(j = 1;j <= i;j++){
    		printf("%d ",j);
		}
		printf("\n");
	}
   //output :
/*  Enter the N value :5
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5  */

   printf("\n");

//pattern : 8	
    printf("Enter the N value:");
    scanf("%d",&n);
    printf("Pattern :8\n");
     printf("\n");
     for(i = 1; i <= n; i++){
     	for(j = 1;j <= i;j++){
     		printf("%d ",i);
		 }
		 printf("\n");
	 }
   //output :
/* Enter the N value :5
1
2 2
3 3 3
4 4 4 4
5 5 5 5 5
  */

  printf("\n");


//pattern : 9
	printf("Enter the N value :");
	scanf("%d",&n);
	printf("Pattern :9\n");
	 printf("\n");
	for(i = n;i >= 1; i--){
		for(j = n;j >= i;j--){
			printf("%d ",i);
		}
		printf("\n");
	}
   //output :
/*  Enter the N value :5
5
4 4
3 3 3
2 2 2 2
1 1 1 1 1
  */
  
 printf("\n");
  
 //pattern : 10
    printf("Enter the N value :");
    scanf("%d",&n);
    printf("Pattern :10\n");
    printf("\n");
    for(i = n;i >= 1; i--){
    	for(j = n;j >= i;j--){
    		printf("%d ",j);
		}
		printf("\n");
	}
    //output :
/*  Enter the N value :5
5
5 4
5 4 3
5 4 3 2
5 4 3 2 1
  */






































}

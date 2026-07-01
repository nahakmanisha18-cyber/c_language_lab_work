#include<stdio.h>
int main()
{
//do while loop :

  // Example 1 :
	/*int i,h ;
	i = 1;
	printf("Enter the h number: ");
     scanf("%d",&h);
	do
	{
		printf("%d ",i);
		i++;
	}
	while(i<=h);*/
	//output => 1 2 3 4 5 6 7 8 9 10
	
	// Example 2 :
	/*int x,y;
	x = 2 ;
	printf("Enter the y number: ");
	scanf("%d",&y);
	do
	{
		printf("%d ",x);
		x+=2;
	}
	while(x<=y);
	
	//output : 
	Enter the y number: 15
     2 4 6 8 10 12 14 */

//for loop:

   // Example 1 :
   /*int j;
   printf("\n\nEnter the j number: ");
   scanf("%d",&j);
    for(j;j >= 1;j--){
    	printf("%d ",j);
	}*/
	// output => 8 7 6 5 4 3 2 1
	
	// Example 2 :
	
	int a = 0, b = 1, c;
    int n, i;

    printf("How meny number need: ");
    scanf("%d", &n);

    printf("%d %d ", a, b);

    for (i = 3; i <= n; i++)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
	

}


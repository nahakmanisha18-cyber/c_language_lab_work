#include<stdio.h>
int main()
{
	//Jump Statements =>Break,Continue,Goto;
	//1.Break:
	
	//Example 1:
	/*int i;
	for(i = 1;i <= 10;i++)
	{
		if(i == 8){
			break;
		}
		printf("%d ",i);
	}*/
	//output :1 2 3 4 5 6 7 8
		
	//1.Continue:
	/*int j;
	for(j=1;j<=10;j++)
	{
		if(j == 7){
			continue;
		}
		printf("%d ",j);
	}*/
	//output : 1 2 3 4 5 6 8 9 10
	
	//1.Goto:
	int g =1;
	for(g;g<=20;g++)
	{
		printf("%d ",g);
	}
/*	test:
		if(g<=15){
			printf("%d ",g);
			g++;
			goto test;
		}
	*/
	
	
	
}


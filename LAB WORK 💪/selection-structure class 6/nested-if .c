#include<stdio.h>
int main()
{
	int math, sci, eng;
	printf("Enter the math mark:");
	scanf("%d",&math);
	
	printf("Enter the sci mark:");
	scanf("%d",&sci);
	
	printf("Enter the eng mark:");
	scanf("%d",&eng);
	
	printf("MATH = %d\n", math);
	printf("sci = %d\n", sci);
	printf("eng = %d\n", eng);
	
	if(math>sci){
		if(math>eng){
			printf("math is height marks");
		}
		else{
			printf("eng is height marks");
		}
	}
	else {
		if(sci>eng){
			printf("sci is height marks");
		}
		else{
			printf("eng is height marks");
		}
	}
	
}

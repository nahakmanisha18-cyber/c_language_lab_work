#include<Stdio.h>
int main()
{
	//2d Array:
	
		// syntax : datatype variableName[row][colunm] = 
	//Example :
/*	int a[2][2] ={{10, 20},{20, 50}};
	int b[3][3] = {{1, 2, 3},{2, 5, 6}.{8, 9, 10}};
	int c[2][3] = {{10,30,40},{20,50,60}}; */
	
	
	// 1. print:
/*	int a[2][3] = {{10, 20, 30},{85, 65, 42}};
	int i,j;
	for(i = 0;i < 2;i++){
		for(j = 0;j < 3; j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}*/
	
	//2. user :
	int row ,col;
	printf("\nEnter the row : ");
	scanf("%d",&row);
	printf("Enter the colunm : ");
	scanf("%d",&col);
	
	int arr[row][col];
	int k,l;
	int sum = 0;
	float aver;
	
	// user input element :
	printf("\nEnter the Elemet : \n");
	for(k = 0;k < row;k ++){ 
		for(l = 0;l < col;l++){
			printf("Array[%d][%d] =",k,l);
			scanf("%d",&arr[k][l]);
			sum = sum + arr[k][l];
		}
	}	
	// user input print :
	printf("\nArray is :\n");
	for(k = 0;k < row;k++){
		for(l = 0;l < col;l++){
			printf("%d ",arr[k][l]);
		}
		printf("\n");
	}
	
	aver = (float)sum/(row*col);
	printf("\nTotle of element = %d",sum);
	printf("\nAverage of Element =  %.2f",aver);
	
}


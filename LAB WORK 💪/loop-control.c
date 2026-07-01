#include<stdio.h>
int main()
{
//	break , continue, goto:

int i;
for(i = 1 ; i <=10; i++){
	if (i==6){
		break;
	}
	printf("%d ",i);
}

int a;
for(a = 1; a<=15; a++){
	if(a == 10 || a == 15){
		continue;
	}
	printf("%d ",a);
}
    
}

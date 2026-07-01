#include <stdio.h>
int main(){
	
	// 1 . Character details :
	/* syntax :
	   daratype variablename = 'value';
	*/
	
	//Example :1
/*	char var = '0';
	printf("char = %c",var);
	printf("\nASCII = %d",var);
	
	char var1 ;
	printf("\nEnter the character :");
	scanf("%c",&var1);
	printf("char = %c",var1);
	printf("\nASCII = %d\n",var1); */
	
	/* charcter nternally number ASCII(American Standerd Code for Information Interchange) value :
	
	   A = 65 - Z = 90 
	   a = 97 - z = 122
	   0 = 48 - 1 = 49 - 9 = 57
	*/
	
	//2 . String details :
	/* string is a character group .
	   Example . "Hello","Name","C language"
	   
	   syntax : 
       datatype Array_name[size] = "value";
	*/
	
	//Example : 1
	
//	char name[10] = "Hello"; // H e l l o \0
//	printf("%s",name); 
	
/*	printf("\n");
	char name1[11] = {'h','e','l','l','o','m','a','n','i','s','h','a','\0'};
	printf("%s",name1);
	
	char name2[5];
	printf("\nEnter the name: ");
	scanf("%s",&name2);
	printf("%s",name2); 
	
	/* output :
	Hello
    hellomanish
    Enter the name: Nahak Manisha
    Nahak
	
	*/
	 // Built in string fuctions :
	 
	 // 1. strlen 
	char name1[100],copy[100];
	 
	printf("Enter the string :");
	scanf("%s",name1);
	 
	int lenth = strlen(name1);
	printf("Lenth = %d",lenth);
	 
    // 2. strupr()
	 
	int upper = strupr(name1);
	printf("\nUpper = %s",upper);

    // 3. strlor()
    int lower =strlwr(name1);
	printf("\nLower = %s",lower);
	
	// 4. strcpy()
    strcpy(copy , name1);
	printf("\nCopy = %s",copy);  

    // 5. strcat()
	int cat = strcat(name1," Manisha");
	printf("\nConcatenate = %s",cat);
	
	// 6. strrev()
	int revers = strrev(name1);
	printf("\nRevers = %s",revers);
	
	// 7. strcmp()
	int Com = strcmp("Hello" , "hello");
	printf("\nCompares = %d",Com);
	
	int Com1 = strcmp("hello" , "Hello");
	printf("\nCompares = %d",Com1);
	
	int Com2 = strcmp("hello" , "hello");
	printf("\nCompares = %d",Com2);
	
	




















}






















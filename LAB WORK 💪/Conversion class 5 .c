#include <stdio.h>
int main()
{
//	Conversion => 1.Implicit Conversion (Automatic) , 2.Explicit Conversion (Type Casting)

   // 1.Implicit Conversion (Automatic)
	int a = 5;
	float b;
	b = a;
	printf("%f\n",b);
	 
  //2.Explicit Conversion (Type Casting)
  float x = 50.000;
  int y;
  y = (int)x;
  printf("%d",y);
  return 0;
}

#include <stdio.h>
int main()
/* 
    What is Array ?
    ==> mutiple value store as same data type in single vairable
    -->element access with index and index is strat 0.
    -->   last index = array - 1
    Syntax :
    data type vairable [] = {};
*/
{
    int arr[6] = {10, 20, 30, 40, 50, 60};
    int i;
    printf("Array = ");

    for(i = 0; i < 6; i++) {
        printf("%d ", arr[i]);
    }
}

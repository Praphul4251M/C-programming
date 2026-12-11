#include<stdio.h>
#include<math.h>

int main(){

    int a, rem, binary_no = 0, i = 1;
    printf("Enter the natural number you want to convert from decimal to binary\n");
    scanf("%d", &a);

   while(a > 0){
    rem = a%2;

/*        101
        1X10² + 0X10 + 1X1

        even after 0mult place value still increasing just like number reverse concept
*/
    
    binary_no += rem * i ;
    i *= 10 ;

    a = a/2;// repition
    
   }

   printf("%d", binary_no);


    return 0;
}
# include<stdio.h>
  void safe_divide(int dividend, int divisor, int *quotientp, int *remainderp) 
 {
    if (quotientp != NULL )
    {
        *quotientp = dividend / divisor ; 
     }
    if (remainderp != NULL )
    {
        *remainderp= dividend % divisor ; 
     }
 }
 int main ()
 {
    int a, b ;

    safe_divide(15, 6 , &a , &b ); 

    printf("the values of quotient and remainder are = %d %d ", a, b ); 

    return 0 ; 
 }

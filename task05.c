# include<stdio.h>
 void  long_division (int dividend , int divisor , int *quotientp ,  int *remainderp)
 {
    *quotientp= dividend/divisor; 
    *remainderp= dividend%divisor;  
 }
 int main ()
 {
    int a ,  b ; 

    long_division(10, 3 , &a, &b); 

    printf("the divident and divisor are = %d %d ", a, b ); 
    
 }
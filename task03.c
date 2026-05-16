# include<stdio.h>
 void  swap(int *px, int *py) 
 {
    int temp ; 
    temp = *px; 
    *px = *py; 
    *py = temp ; 
 }
 int main ()
 {
    int a , b ; 
   printf("enter the values of integers = "); 
   scanf("%d%d", &a, &b); 
   
   printf("the values before swapping = %d %d ", a, b ); 

   swap(&a, &b); 
   
  printf("the values after  swapping = %d %d ", a, b ); 

  return 0 ; 
}
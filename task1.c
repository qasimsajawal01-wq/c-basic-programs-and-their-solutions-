# include<stdio.h>
int main ()
{
    int m = 25; 
    
    int *itemp = &m ; 
    
    printf("the value of m before = %d\n", m);

     *itemp = 35 ; 
      printf("the value of m after  = %d", *itemp);
    }
# include<stdio.h>
void  print_array(const int *arr, int size)
{ 
    int temp= 6 ; 
    temp= *arr; 
    for ( int i = 0; i < size; i++)
    {
        printf("the contents of array are = %d\n", *(arr +  )); 
    }
    
}
int  main ()
{
   int arr[]= {1,2,3,4,5};

   print_array(arr,3); 
    
   return 0 ; 
}



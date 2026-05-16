# include<stdio.h>
int main ()
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; 
    int *pa = &arr[0] ;
    int size= 10 ; 
    
    for (int  i = 0; i < size ; i++)
    {
        printf("the elements of array are = %d\n", *(arr + i )); 
        printf("the %d element of array is = %d\n", i , arr[i]);
    }
    
 return 0 ; 

}
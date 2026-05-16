# include<stdio.h>
int  main ()
{
    int arr[]= {1, 2, 3,}; 
   int  *pa = arr;
    double array[]= {1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1};
    double *pb= array ; 

    printf("the initial are = %d %d",pa ,pb  ); 

    *pa++ ; 
    *pb++; 
 printf("the incremented  are = %d %d",pa ,pb  );



   

}
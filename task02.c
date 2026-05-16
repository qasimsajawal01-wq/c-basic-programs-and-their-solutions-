# include<stdio.h>
int main ()
{
    int x = 10 ;
    int y=0 ; 
    int *ip = &x ; 
    
    *ip = *ip + 10;
printf("the value is %d\n", *ip);

 y = *ip + 1;
 printf("the value is %d\n", y );

 ++*ip;
printf("the value is %d\n", *ip);

 (*ip)++;
printf("the value is %d\n", *ip );

return 0 ; 

}

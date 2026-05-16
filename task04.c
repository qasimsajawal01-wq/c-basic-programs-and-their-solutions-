# include<stdio.h>
void  get_single_integer(int *np ) 
{
    printf("enter the value of integer 1 or 2  = "); 
     scanf("%d", np); 

}
void  get_two_integers(int *n1p, int *n2p)
{
    get_single_integer(n1p); 
    get_single_integer(n2p); 
}

int main ()
{
    int a,b ; 
    get_two_integers(&a,&b); 
     
    printf("the two integers are = %d %d", a,b ); 
}
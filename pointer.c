#include <stdio.h>

void work(int a,int b,int *sum,int*product,int *avg );

int main()
{
    int a =5, b =10;
    int sum,product, avg;
    work(a, b, &sum, &product, &avg);
    
   printf ( "sum is %d \n", sum, "product is %d \n", product ," average is %d \n", avg);
return 0;

}

void work(int a, int b, int *sum , int *product , int *avg)
{
*sum = a+b;
*product = a*b;
*avg = (a+b)/2;
}

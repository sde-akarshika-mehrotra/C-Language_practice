#include<stdio.h>
int main()
{
 int a,b;
 printf("dividend: ");
 scanf("%d",&a);
 printf("divisor: ");
 scanf("%d",&b); 
 int r=a%b;
 printf("the remainder when %d is divided by %d is: %d",a,b,r);
 return 0;
}
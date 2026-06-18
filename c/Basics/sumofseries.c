#include<stdio.h>
int main()
{
 int n;
printf("Enter a number ");
scanf("%d",&n);
int sum=0;
for(int i=1;i<=n;i++){
sum=sum+i;
}
printf("The sum of the seies from 1 to %d is %d",n,sum);
return 0;
}
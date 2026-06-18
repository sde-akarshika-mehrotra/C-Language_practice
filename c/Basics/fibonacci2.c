#include<stdio.h>
int main()
{
int n;
printf("Enter a number ");
scanf("%d",&n);
printf("The fibonacci series is ");
int a=0;
int b=1;
int sum;
for(int i=1;i<=n;i++){
    printf("%d ",a);
    sum=a+b,
    a=b;
    b=sum;
}



return 0;
}




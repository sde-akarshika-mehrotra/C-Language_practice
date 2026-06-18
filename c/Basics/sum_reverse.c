#include<stdio.h>
int main()
{
int n;
int temp, remainder, reverse=0 ,sum=0;
printf("Enter a number: ");
scanf("%d",&n);

int num=n;
temp=num;
while(temp!=0){
    remainder = temp%10;
    reverse = reverse*10+remainder;
    temp=temp/10;
}
    sum=num+reverse;

    printf("Original number= %d\n",num);
    printf("Reversed number= %d\n",reverse);
    printf("Sum= %d",sum);
    return 0;
}

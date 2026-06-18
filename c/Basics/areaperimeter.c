#include<stdio.h>
int main()
{
int l;
printf("Enter the length ");
scanf("%d",&l);
int b;
printf("Enter the breadth ");
scanf("%d",&b);
int a=l*b;
int p=2*(l+b);
if (a>p) {
    printf("The area is greater than perimeter");
}
else{
    printf("The area is not greater than perimeter");
}
return 0;
}







#include<stdio.h>
int main()
{
int n;
printf("Enter percentage: ");
scanf("%d",&n);
if(n>80){
    printf("GRADE A\n");
}
else if(n>60){
    printf("GRADE B\n");
}
else if(n>40){
    printf("GRADE C\n");
}
else{
    printf("GRADE D\n");
}
 return 0;
}
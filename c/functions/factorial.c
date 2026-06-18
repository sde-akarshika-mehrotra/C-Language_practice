#include<stdio.h>
int factorial(int num){
    int fact=1;
    for(int i=1;i<=num;i++){
        fact*=i;
    }
    return fact;
}
int main(){
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    printf("The factorial of first %d numbers are\n",n);
   for(int i=1;i<=n;i++){
        printf("The factorial of %d is %d\n",i,factorial(i));
    }
 return 0;
}
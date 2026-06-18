#include<stdio.h>
void printFibonacci(int n){
    int a=0,b=1,next;

    for(int i=1;i<=n;i++){
        printf("%d",a);
        next=a+b;
        a=b;
        b=next;
    }
}
int main(){
    int n;
printf("Enter the number of fibonacci terms ");
scanf("%d",&n);
printf("First %d fibonacci numbers are\n",n);
printFibonacci(n);
return 0;
}
#include<stdio.h>
int main(){
//int a=5;
//printf("%p",&a);

//int a=5;
//int* x=&a;
//printf("%p",x);

//int a=25;
//int* x=&a;
//printf("%d\n",*x);

//int a=25;
//int* x;
//x=&a;
//printf("%p\n",&a);
//printf("%p",x);

int a=25; 
int* x=&a;
*x=7;
printf("%d",a);
return 0;
}
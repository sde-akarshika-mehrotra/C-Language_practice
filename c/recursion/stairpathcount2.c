#include<stdio.h>
int stair(int n){
    if(n==0)  return 1;
    if(n<0)   return 0;
    return stair(n-1)+stair(n-2)+stair(n-3);
}
int main(){
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int ways=stair(n);
    printf("Total ways %d\n",ways);
    return 0;
}
#include<stdio.h>
int maze(int n,int m){
    int rightways=0;
    int downways=0;
    if(n==1  && m==1)   return 1;
    if(n==1){          //cannot go down
        rightways +=maze(n,m-1);
    }
    if(m==1){         //cannot go right
        downways +=maze(n-1,m);
    }
    if(n>1  &&  m>1){
        rightways +=maze(n,m-1);
         downways +=maze(n-1,m);
    }
    int totalways=rightways+downways;
   return totalways;
}
int main(){
int n,m;
printf("Enter value of rows of maze n: ");
scanf("%d",&n);
printf("Enter value of column of maze m: ");
scanf("%d",&m);
int noOfways=maze(n,m);
printf("%d",noOfways);
return 0;
}
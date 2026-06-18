#include<stdio.h>
int maze(int cr,int cc,int er,int ec){
int rightways=0;
int downways=0;
if(cr==er  && cc==ec)  return 1;
if(cr==er) {    //only rightways calls
    rightways += maze(cr,cc+1,er,ec);
}
if(cc==ec){     //only downways calls
    downways +=maze(cr+1,cc,er,ec);
}
if(cr<er && cc<ec){
    rightways += maze(cr,cc+1,er,ec);
 downways +=maze(cr+1,cc,er,ec);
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
int noOfways=maze(1,1,n,m);
printf("%d",noOfways);
return 0;
}
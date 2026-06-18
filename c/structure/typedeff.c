#include<stdio.h>
typedef float realNumber;    //typedef (oldname) (newname)  , newname is treated as oldname
typedef int Integer; 
int main(){
    Integer x=5;;
    realNumber y=3.14;
    printf("%f\n",y);
    printf("%d",x);
    return 0;
}
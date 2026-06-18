#include<stdio.h>
int main(){
int marks[10]={46,67,24,54,23,54,98,34,76,22};
for(int i=0;i<10;i++){
    if (marks[i]<35){
        printf("%d ",i);
    }
}
return 0;
}
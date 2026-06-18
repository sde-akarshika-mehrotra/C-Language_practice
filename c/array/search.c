#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[7]={91,20,34,42,50,61,71};
    int x=42;
    int idx=-1;
    bool flag=false;
    for(int i=0;i<=6;i++){
        if (arr[i]==x){
            flag=true;
            idx=i;
            break;
        }
    }
if(flag==false){
    printf("%d is not present in the array",x);
}
else{
    printf("%d is present in the array and its index is %d",x,idx);
}
return 0;
}
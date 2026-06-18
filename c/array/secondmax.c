#include<stdio.h>
#include<limits.h>
int main(){
int arr[6]={-23,-77,-42,-98,-5,-65};
int max=INT_MIN;
int smax= INT_MIN;
//for(int i=0;i<=5;i++){
  //  if(max<arr[i]){
   // max=arr[i];
//}
//}
//for(int i=0;i<=5;i++){
   // if(smax<arr[i]  &&  arr[i]!=max) {
       // smax=arr[i];
   // }
//}
//printf("%d",smax);
for(int i=0;i<=5;i++){
    if(max<arr[i]){
        smax=max;
        max=arr[i];
    }
}
printf("%d",smax);
return 0;
}
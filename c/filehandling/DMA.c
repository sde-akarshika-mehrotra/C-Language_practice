#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
int main(){
   // int n;
   // printf("Enter array's size: ");
   // scanf("%d",&n);
  //  int arr[n];
  //  for(int i=0;i<n;i++){
   //     scanf("%d",&arr[i]);
   // }
   // for(int i=0;i<n;i++){
   //     printf("%d ",arr[i]);
   // }

  // int *ptr = (int*)malloc(10*4);
  //   ptr++;

   int *ptr = (int*)calloc(10,4);
   ptr++;
   ptr++;
   printf("%d",*ptr);
 return 0;
}
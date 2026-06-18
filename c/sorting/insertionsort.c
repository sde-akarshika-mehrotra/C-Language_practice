#include<stdio.h>
int main(){
    int arr[5]={1,5,3,0,2};
    int n=5;
    printf("Unsorted array: \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    for(int i=0;i<=n-1;i++){
        int j=i;
        while(j>=1  &&  arr[j]<arr[j-1]){
           int temp=arr[j];
           arr[j]=arr[j-1];
           arr[j-1]=temp;
           j--;
        }
    }
    printf("\n");
    printf("Sorted array: \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
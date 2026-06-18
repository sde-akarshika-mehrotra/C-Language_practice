#include<stdio.h>
     void bubbleSort(int arr[],int n);
    int kthsmallest(int arr[],int n,int k){ //function to return kth smallest element
        bubbleSort (arr,n) ;    //bubble sort
        return arr[k-1];          //return kth smallest (index=k-1)
    }
    void bubbleSort(int arr[],int n){
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-1;j++){
                if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    } 
  }
    int main(){
        int arr[]={5,2,1,3,4};
        int n=5;
        int k=3;
        int result=kthsmallest(arr,n,k);
        printf("The %dth smallest element is: %d\n",k,result);
    
 return 0;
}
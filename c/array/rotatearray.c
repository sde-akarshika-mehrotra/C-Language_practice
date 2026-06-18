#include<stdio.h>
void reverse(int arr[],int a,int b){
    for(int i=a,j=b;i<j;i++,j--){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    return;
}
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int n;
    int k;
    k= k%n;
    printf("Enter value of n: ");
    scanf("%d",&n);
    printf("Enter value of k: ");
    scanf("%d",&k);
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
    for(int i=0;i<=9;i++){
        printf("%d",arr[i]);
    }
return 0;
}
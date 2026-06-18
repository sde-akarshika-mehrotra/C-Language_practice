#include<stdio.h>
int main(){
int n;
printf("Enter no of rows/columns: ");
scanf("%d",&n);
int arr[n][n];
printf("Enter all the elements: \n");
for(int i=0;i<n;i++){             // input of matrix
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
    }
}
for(int i=0;i<n;i++){             //swapping
    for(int j=0;j<i;j++){
        int temp=arr[i][j];
        arr[i][j]=arr[j][i];
        arr[j][i]=temp;
    }
}
printf("The trasnsposed matrix is:\n");   //printing transpose matrix
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
for(int i=0;i<n;i++){            //rotate
   int j=0;
   int k=n-1;  
   while(j<k){
    int temp=arr[i][j];
    arr[i][j]=arr[i][k];
    arr[i][k]=temp;
    i++;
    k--;
   }
}
printf("The rotated matrix is:\n");
for(int i=0;i<n;i++){             //output
    for(int j=0;j<n;j++){
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
return 0;
}
#include<stdio.h>
int main(){
    int n;     //1st matrix order
    printf("Enter no of rows of 1st matrix: ");
    scanf("%d",&n);
    int m;
    printf("Enter no of columns of 1st matrix: ");
    scanf("%d",&m);
    int a[n][m];
    //input 1st matrix
    printf("\nEnter elements of 1st matrix: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }  
    //wave
    printf("\n");
     for(int i=0;i<n;i++){
        if(i%2==0){
      for(int j=0;j<m;j++){
            printf("%d",a[i][j]);
        }
    }
    else{
      for(int j=n-1;j>=0;j--){
            printf("%d ",a[i][j]);
        }
    }
        printf("\n");
}
    return 0;
}
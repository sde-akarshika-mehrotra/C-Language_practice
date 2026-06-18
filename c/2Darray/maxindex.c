#include<stdio.h>
int main(){
    int r;
    printf("Enter no of rows: ");
    scanf("%d",&r);
    int c;
    printf("Enter no of columns: ");
    scanf("%d",&c);
    printf("Enter all the elements\n ");
int arr[r][c];
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
    }
}
int max=arr[0][0];
int min=arr[0][0];
int maxrow=0,maxcolumn=0;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        if(arr[i][j]>max){
        max=arr[i][j];
        maxrow=i;
        maxcolumn=j;
        }
        if(arr[i][j]<min){
        min=arr[i][j];
        }
    }
}
printf("Maximum element=%d at index(%d,%d)\n",max,maxrow,maxcolumn);
printf("Minimum element=%d\n",min);
return 0;
}
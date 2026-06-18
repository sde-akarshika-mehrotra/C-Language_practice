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
int l1,r1,l2,r2;
printf("Enter top-left coordinate(l1,r1): ");
scanf("%d%d",&l1,&r1);
printf("Enter bottom-right coordinate(l2,r2): ");
scanf("%d%d",&l2,&r2);
int sum=0;
for(int i=l1;i<=l2;i++){
    for(int j=r1;j<=r2;j++){
        sum+=arr[i][j];
    }
}
printf("Sum of rectangle=%d\n",sum);
return 0;
}
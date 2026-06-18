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
//spiral 
printf("\n");
int minr=0;
int maxr=n-1;
int minc=0;
int maxc=m-1;
int tne=m*n;
int count=0;
while(count<tne){
    //printing min row
    for(int j=minc;j<=maxc;j++){
        printf("%d ",a[minr][j]);
        count++;
    }
    minr++;
    if(count>=tne) break;
   //printing maximum column
    for(int i=minr;i<=maxr;i++){
    printf("%d ",a[i][maxc]);
    count++;
}
maxc--;
if(count>=tne) break;
//printing max row
for(int j=maxc;j>=minc;j--){
    printf("%d ",a[maxr][j]);
    count++;
}
maxr--;
if(count>=tne) break;
//printing min column
 for(int i=maxr;i>=minr;i--){
    printf("%d ",a[i][minc]);
    count++;
}
minc++;
if(count>=tne) break;
}

return 0;
}
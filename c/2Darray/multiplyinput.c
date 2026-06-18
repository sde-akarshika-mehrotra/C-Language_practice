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
    int p;                           // 2nd matrix order
    printf("Enter no of rows of 2nd matrix: ");
    scanf("%d",&p);
    int q;
    printf("Enter no of columns of 2nd matrix: ");
    scanf("%d",&q);
    int b[p][q];
    //input 2nd matrix
    printf("\nEnter elements of 2nd matrix:\n "); 
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&b[i][j]);
        }
    }

    if(m!=p){
        printf("The matrices cannot be multiplied");
    }
    else{               //multiplication
        int res[n][q];
        for(int i=0;i<n;i++){
            for(int j=0;j<q;j++){
                res[i][j]=0;
                // i row of a,jcolumn of b
                for(int k=0;k<m;k++){
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        printf("The resultant matrix is: \n");
   for(int i=0;i<n;i++){
            for(int j=0;j<q;j++){
                printf("%d ",res[i][j]);
            }
             printf("\n");   
        }
    }
return 0;
}
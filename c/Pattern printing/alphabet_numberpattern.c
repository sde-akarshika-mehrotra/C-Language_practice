#include<stdio.h>
int main(){
int n;
int a=1;
printf("Enter no of rows ");
scanf("%d",&n);

for(int i=1;i<=n;i++){
    if(i%2!=0){
        for(int j=1;j<=i;j++){
            printf("%d",j);
        }
    }
        else{
            for(int j=0;j<=i;j++){
                printf("%c",'A'+j);
            }
        }

    printf("\n");
}
return 0;
}
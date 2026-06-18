#include<stdio.h>
int main(){
int n;
int nsp=3;
printf("Enter no of rows ");
scanf("%d",&n);
int a;
for(int i=1;i<=n;i++){
    for(int j=1;j<=nsp;j++){
        printf(" ");
    }
        nsp=nsp-1;
        a=1;
    for(int k=1;k<=2*i-1;k++){
        int d= a+64;
        char ch=(char)d;
        printf("%c",ch);
        a++;
    }
    
    printf("\n");
}
return 0;
}
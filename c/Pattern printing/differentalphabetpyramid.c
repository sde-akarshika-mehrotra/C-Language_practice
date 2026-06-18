#include<stdio.h>
int main(){
int n;
printf("Enter no of rows ");
scanf("%d",&n);
int nsp=n-1;
for(int i=1;i<=n;i++){
    int a=1;
    for(int j=1;j<=nsp;j++){
        printf(" ");
    }
nsp--;
for(int k=1;k<=i;k++){
    int d=a+64;
    char ch=(char)d;
    printf("%c",ch);
    a++;
}
a=i-1;
for(int l=1;l<=i-1;l++){
    int d=a+64;
    char ch=(char)d;
    printf("%c",ch);
    a--;
}
printf("\n");
}
return 0;
}
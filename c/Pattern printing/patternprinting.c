#include<stdio.h>
int main(){

    for(int i=1;i<=3;i++){     //outer loop ->no of lines   (no of rows)
        for(int i=1;i<=5;i++){    //inner loop->no of stars in each line    (no of columns)
            printf("*");
        }
        printf("\n");
    }
return 0;
}
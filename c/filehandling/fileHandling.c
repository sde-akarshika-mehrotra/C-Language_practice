#include<stdio.h>
int main(){
   // FILE *ptr = fopen("ashika.txt","r");
   // char str[100];
   // while(fgets(str,100,ptr)!=NULL)
   // printf("%s",str);


   
    FILE *ptr = fopen("PW.txt","w");   //creating a file
    char str[]="Placement lagegi yhi se";
    fputs(str,ptr);
    fclose(ptr);


   return 0;
}
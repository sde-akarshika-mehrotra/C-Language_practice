#include<stdio.h>
#include<string.h>
int main(){
    char s1[]="Physics Wallah";
   // char *s2=s1;           //s2 is ashallow copy 
   // s1[0]='M';
   // printf("%s",s2);
   char s2[]="Physics";
   printf("%p\n",s1);
    printf("%p",s2);
return 0;
}
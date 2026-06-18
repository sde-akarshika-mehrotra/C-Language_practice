#include<stdio.h>
#include<string.h>
int main(){
   // char *str="Raghav";
  //  int x=strlen(str);
  //  printf("%d",x);

 // char s1[12]="Raghav Garg";
  //char s2[12];
  //strcpy(s2,s1);           //s1 ka copy s2 m daal do
  //s2[0]='M';
  //printf("%s",s2);

 // char s1[11]="Raghav";
 // char s2[]="Garg";
 // strcat(s1,s2);           
 // printf("%s",s1);


 char str[20]="College";
 printf("%s\n",str);
 //2nd index pe 'l'
 for(int i=6;i>=2;i--){
 str[i+1]=str[i];
 }
 str[2]='k';
 printf("%s",str);
     return 0;
}
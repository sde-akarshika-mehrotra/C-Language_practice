#include<stdio.h>
#include<string.h>
int main(){
    char str[40];
   // scanf("%[^\n]s",str);       //this can be used for printing full sentence
   // scanf("%s",str);  //(&) not used    //scanf will print only one word
  gets(str);      //used in place of scanf
    printf("Your input was: %s",str);

   
     //  puts in place of printf in strings


return 0;
}
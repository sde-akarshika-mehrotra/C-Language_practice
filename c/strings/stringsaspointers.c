#include<stdio.h>
#include<string.h>
int main(){
    char str[]="College Wallah";
    char *ptr=str;      //ptr now points to str[0]
    int i=0;
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
        i++;
    }
    //char *ptr="College Wallah";
    //printf("%s",ptr);             // * will not be added
    return 0;
}
//int main(){
  //  char str[]="College wallah";
   // char *p=str;
   // *p='P';
   // printf("%s",str);
   // return 0;
//}
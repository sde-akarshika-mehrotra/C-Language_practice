#include<stdio.h>
void england(){
    printf("You are in england\n");
    return;
}
void australia(){
    printf("You are in australia\n");
    england();
    return;
}
void india(){
    printf("You are in india\n");
    australia();
    return;
}                   //The function which is called should always be above the original function(not just above,but above)
int main(){
    india();
    return 0;
}
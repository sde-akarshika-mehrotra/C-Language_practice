#include<stdio.h>
int main(){
    typedef struct date{
        int day;
        int month;
        int year;
    }date ;
    //a->5/12/1999
    //b->19/01/2023
    date a,b;
    a.day=5;
    a.month=12;
    a.year=1999;

    a.day=19;
    a.month=01;
    a.year=2013;

    if(a.day==b.day) printf("The days are same\n");
    else printf("The days are different\n");

    date c;
    c=a;
    printf("The dates are same");
    return 0;
}
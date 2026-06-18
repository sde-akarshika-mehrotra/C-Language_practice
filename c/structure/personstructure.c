#include<stdio.h>
#include<string.h>
int main(){
    struct person{
        char name[50];
        int age;
        float salary;
    } a,b;

    a.age=37;
    a.salary=50000.67;
    strcpy(a.name,"Ram");

    b.age=35;
    b.salary=70000.08;
    strcpy(b.name,"Kishan");

    printf("%s %d\n",a.name,b.age);

return 0;
}
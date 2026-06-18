#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        int noOfpages;
        float price;
    } a,b,c;

    printf("Details of book a are\n");
    a.noOfpages=100;
    a.price=400.08;
    strcpy(a.name,"Secret Seven");

    printf("%d\n",a.noOfpages);
    printf("%s\n",a.name);
    printf("%f\n",a.price);

    printf("Details of book b are\n");
    b.noOfpages=55;
    b.price=450.08;
    strcpy(b.name,"Famous Five");

    printf("%d\n",b.noOfpages);
    printf("%s\n",b.name);
    printf("%f\n",b.price);

return 0;
}
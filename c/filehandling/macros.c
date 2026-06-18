#include<stdio.h>
#define PI 3.14159265359
//float area(float r){
  //  return PI*r*r;
  // }

  //above two lines can be written as
  #define area(r) (PI*r*r)

int main(){
  //  printf("%f",PI);   //float upto 6 decimal places
  //double x=3.14159265359;
  //printf("%.15f",x);     //upto 15

  printf("%f",area(10));
    return 0;
}
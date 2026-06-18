#include<stdio.h>
int main()
{
float x1,y1,x2,y2,x3,y3;

printf("Enter coordinates of x1,y1: ");
scanf("%f%f",&x1,&y1);
printf("Enter coordinates of x2,y2: ");
scanf("%f%f",&x2,&y2);
printf("Enter coordinates of x3,y3: ");
scanf("%f%f",&x3,&y3);

float area= 0.5*(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
if(area==0){
    printf("The points lie on a straight line");
    }
else{
    printf("The points does not lie on a straight line");
}
 return 0;
}
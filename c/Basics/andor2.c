#include<stdio.h>
int main()
{
  int n;
  printf("Enter a number: ");
  scanf("%d",&n);
  if (n%15==0){
  printf("Divisible by 5 and 3");
}
  else {
  printf("Not divisible by 5 and 3");
}
return 0;
}
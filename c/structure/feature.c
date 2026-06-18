#include<stdio.h>
#include<string.h>
int main(){
   typedef struct pokemon{   
        int hp;
        int speed;
        int attack;
        char tier; 
        char name[15];
    }pokemon;
    pokemon a,b,c;
    a.attack=100;
    a.hp=100;
    a.speed=90;
    a.tier='A';
    strcpy(a.name,"Blastoise");

   // a.attack=b.attack;
  //  a.hp=b.hp;
  //  a.speed=b.speed;
  //  a.tier=b.tier;
   // strcpy(a.name,b.attack);
   
   b=a;          // feature is that a stores b

   printf("%d",b.attack);
   return 0;
}
#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct pokemon{
    int hp;
        int speed;
        int attack;
        char tier; 
        char name[15];
    }pokemon;

    void change(pokemon *p){
    p->hp=70;   //same as *p
    (*p).attack=80;
    (*p).speed=85;
    (*p).tier='S';
    strcpy((*p).name,"Pichu");
    return;
    }

int main(){
    pokemon pikachu={120,90,40,'A',"Pikachu"}  ;     //used in place of all down written lines
   // pikachu.hp=120;
   //// pikachu.attack=90;
   // pikachu.speed=40;
   // pikachu.tier='A';
   // strcpy(pikachu.name,"Pikachu");
   
    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.attack);
    printf("%d\n",pikachu.speed);
    printf("%c\n",pikachu.tier);
    printf("%s\n",pikachu.name);

    change(&pikachu);
    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.attack);
    printf("%d\n",pikachu.speed);
    printf("%c\n",pikachu.tier);
    printf("%s\n",pikachu.name);
    return 0;
}
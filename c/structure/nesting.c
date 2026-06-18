#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
   typedef struct pokemon{   
        int hp;
        int speed;
        int attack;
        char tier; 
        char name[15];
    }pokemon;
    typedef struct legendarypokemon{
        pokemon normal;
        char ability[10];
    }legendarypokemon ;

    typedef struct godpokemon{
        legendarypokemon legend;
        int specialattack;
    }godpokemon ;

    godpokemon arceus;
    arceus.specialattack=300;
    strcpy(arceus.legend.ability,"Turn anyone to stone");
    arceus.legend.normal.attack=500;


    legendarypokemon mewtwo;
    strcpy(mewtwo.ability,"Pressure");
    mewtwo.normal.hp=140;
    mewtwo.normal.speed=40;
    mewtwo.normal.attack=180;
    strcpy(mewtwo.normal.name,"Mewtwo");
    mewtwo.normal.tier='G';

    return 0;
}
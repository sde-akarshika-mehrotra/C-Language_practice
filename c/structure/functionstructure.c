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
void fun(pokemon p){
    printf("%d",p.hp);
    return;
}
    void change(pokemon p){
    p.hp=100;
    p.attack=50;
    p.speed=60;
    return;
}
int main(){
    pokemon pikachu;
    pikachu.hp=120;
    pikachu.attack=90;
    pikachu.speed=40;
    change(pikachu);
    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.speed);
    printf("%d\n",pikachu.attack);
    return 0;
}
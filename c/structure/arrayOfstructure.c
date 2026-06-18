#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
        int hp;
        int attack;
        int speed;
        char tier;
        char name[15];
    }pokemon;

    pokemon arr[3];   //arr[0],arr[1],arr[2];
    arr[0].attack=50;
    arr[0].speed=30;
    arr[0].hp=100;
    arr[0].tier='A';
    strcpy(arr[0].name,"Charizard");

    arr[1].attack=60;
    arr[1].speed=40;
    arr[1].hp=10;
    arr[1].tier='B';
    strcpy(arr[1].name,"Mewtwo");

    arr[2].attack=40;
    arr[2].speed=70;
    arr[2].hp=90;
    arr[2].tier='C';
    strcpy(arr[2].name,"Pikachu");

    for(int i=0;i<3;i++){
        printf("%s\n",arr[i].name);
        printf("Attack: %d\n",arr[i].attack);
        printf("Speed: %d\n",arr[i].speed);
        printf("Hp: %d\n",arr[i].hp);
        printf("Tier: %c\n",arr[i].tier);
    }
return 0;
}
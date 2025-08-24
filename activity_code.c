

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

struct Player {
int lives;
int coins;
char name[20];
};
void chalooo_forest(struct Player *banda) {
    banda->coins = banda->coins + 1;
    printf("APKO COIN MILA HAI.\n");
}
void chalooo_cave(struct Player *banda) {
int randomnumbrr = rand() % 2;
if (randomnumbrr == 0) {
    printf("APKO SAANP NAI KAATLIA EK LIFE CHALI GAYEE APKI.\n");
    banda->lives = banda->lives - 1;
} else {
    printf("APKO 2 COINS MILGAYEE!\n");
    banda->coins = banda->coins + 2;
}}
void status(struct Player banda) {
printf("Name: %s\n", banda.name);
printf("Lives: %d\n", banda.lives);
printf("Coins: %d\n", banda.coins);
}
int main() {
struct Player wohibanda;
wohibanda.lives = 3;
wohibanda.coins = 0;
srand(time(0));
printf("Enter name: ");
scanf("%s", wohibanda.name);
int choice;
while(wohibanda.lives > 0) {
printf("\n1 Forest\n2 Cave\n3 Status\n4 Quit\n");
scanf("%d", &choice);
if(choice==1) chalooo_forest(&wohibanda);
else if(choice==2) chalooo_cave(&wohibanda);
else if(choice==3) status(wohibanda);
else if(choice==4) {
printf("BOSS YOU QUIT...WANNA PLAY AGAIN");}
else printf("Wrong choice\n");
}
if(wohibanda.lives==0) printf("GAME OVER SORRY!!!\n");
return 0;}
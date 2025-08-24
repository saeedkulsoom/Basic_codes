#include <stdio.h>
#include<time.h>
#include<stdlib.h>
int main() {
 int rolldice01,rolldice02;
 srand(time(0));
 rolldice01=(rand()%6)+1;
 printf("Player1 rolled the dice:%d\n",rolldice01);
 rolldice02=(rand()%6)+1;
 printf("Player 2 rolled the dice:%d\n",rolldice02);
 if(rolldice01>rolldice02)
     printf("Player 01 jeet gaya hai!");
 else if (rolldice01<rolldice02)
 printf("Player 02 jeet gaya hai!");
else
printf("Tie");
 return 0;
}
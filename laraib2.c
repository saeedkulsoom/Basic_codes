#include <stdio.h>

int isalphabet(char c);
int count_word(char word[]);
int main() {
char word1[50], word2[50];
int scorealpha, scorebeta;
char name1[50], name2[50];
int rounds;
int player1result = 0, player2result = 0;
 printf("P1 Enter Your Name:\n");
scanf("%s", name1);
printf("P2 Enter Your Name:\n");
 scanf("%s", name2);
 printf("Enter number of rounds you wish to play: ");
scanf("%d", &rounds);
 for (int i = 1; i <= rounds; i++) {
printf("\nRound %d\n", i);
 printf("%s, enter your word:\n", name1);
scanf("%s", word1);
printf("%s, enter your word:\n", name2);
scanf("%s", word2);
scorealpha = count_word(word1);
 scorebeta = count_word(word2);
player1result += scorealpha;
player2result += scorebeta;

 printf("\n%s Score: %d\n", name1, scorealpha);
printf("%s Score: %d\n", name2, scorebeta);

if (scorealpha > scorebeta)
 printf(" %s wins this round!\n", name1);
else if (scorebeta > scorealpha)
printf(" %s wins this round!\n", name2);
else
printf("It's a tie!\n");
}
 printf("\n=== FINAL SCORES ===\n");
 printf("%s: %d points\n", name1, player1result);
printf("%s: %d points\n", name2, player2result);
if (player1result > player2result)
printf("\n  Winner: %s\n", name1);
else if (player2result > player1result)
printf("\n  Winner: %s\n", name2);
 else
printf("\n Draw Hogayaaaa!\n");
return 0;
}
int isalphabet(char c) {
return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');}
int count_word(char word[]) {
int score = 0;
for (int i = 0; word[i]; i++) {
if (isalphabet(word[i])) {
score++;
 }
}
return score;
}
#include <stdio.h>
int result_45(char word[]);
int main() {
   int play_scores[26] = {1,3,2,4,2,3,4,2,3,3,4,2,3,4,3,2,3,4,2,1,3,4,1,1,3,3};
   char w1[100],w2[100];
    
    int result;
    
    printf("Enter Player 1 word");
    scanf("%s",w1);
     printf("Enter Player 2 word");
    scanf("%s",w2);
    int result01 = result_45(w1);
    int result02 = result_45(w2);

    if (result01 > result02) {
    printf(" Congratulations Player 1 wins!\n");}
     else if (result02 > result01) {
      printf(" Congartulations Player 2 wins!\n");
    }
    else {
     printf("Tie TRY AGAIN \n");
    }

    return 0;
}
int result_45(char word[]){
int play_score;
char play_scores[26];
int i;
for(i=0;word[i]!='\0';i++){
    if ((word[i]>='a'&& word[i]<='z')||(word[i]>='A'&&word[i]<='Z')) {
    char alphabets;
    if (word[i]>='A'&&word[i]<='Z') {
                alphabets= word[i]+32;
    }else
    alphabets=word[i];
    int position_of_letter=alphabets-'a';
   play_score = play_score + play_scores[position_of_letter];
}
}
 return play_score;
}
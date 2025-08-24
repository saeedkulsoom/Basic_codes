#include <stdio.h>

int main() {
  char noun[50],verb[50],adjective[50],position[50];

  printf("The Nouns;");
  scanf("%s",noun);
  printf("The Verbs;");
  scanf("%s",verb);
  printf("The Adjectives;");
  scanf("%s",adjective);
  printf("The Place;");
  scanf("%s",position);
  
  printf("%s is %s %s in the %s with her friends",noun,verb,adjective,position);
    printf("\n%s is %s %s in the %s with her family",noun,verb,adjective,position);
   
    return 0;
}
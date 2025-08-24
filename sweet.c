#include <stdio.h>

int main() {
 int leads;

printf("Enter no.of Leaders:");
 scanf("%d",&leads);
char names[leads][20];
char no_votes[leads];
 int i=0;
do {
    printf("Enter Names of leaders %d;",i+1);
    scanf("%s",names[i]);
    i++;
} while (i<leads);
int voters;
printf("No of voters??");
scanf("%d",&voters);
char votes[voters][60];
int j=0;
do{
    printf("Enter Leader name:",j+1);
    scanf("%s",votes[j]);
    j++;
} while (j<voters);
int highest_votes=0;

int v;
for(v=0;v<leads;v++){
    if (votes[v] >= votes[highest_votes]) {
            highest_votes = v;
    }
}
printf("CONGRATULATIONS!!! \n The Winner Of the votes is %s", names[highest_votes]);

 return 0;
}
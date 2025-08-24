#include<stdio.h>
int main() {
printf("IMTIAAZ SUPERMARKET");
char cheezein[6][20] = {"milk","bread","eggs","cocoa powder","sugar","butter"};
float costs[6] = {100.50,67.75,190,220,120.25,45.78};
int amounts[6] = {0};
char item[20];
int done = 0;
while(!done) {
printf("\nWhat item? otherwise press EXIT ");
scanf("%s", item);

if(item[0]=='e' && item[1]=='x' && item[2]=='i' && item[3]=='t' && item[4]==0) {
done = 1;
continue;
}
int got = 0;
for(int i=0; i<6; i++) {
int ok = 1;
for(int j=0; cheezein[i][j] || item[j]; j++) {
if(cheezein[i][j] != item[j]) {
ok = 0;
break;
}
}
if(ok) {
amounts[i]++;
printf("Added %s for Rs.%.2f\n", cheezein[i], costs[i]);
got = 1;
break;
}
}
if(!got) printf("Sorry, we don't have %s!\n", item);
}

float sum = 0;
printf("\n YOUR BILL");
for(int i=0; i<6; i++) {
if(amounts[i] > 0) {
printf("%s: %d x %.2f = %.2f\n", cheezein[i], amounts[i], costs[i], amounts[i]*costs[i]);
sum += amounts[i]*costs[i];
}
}
printf("TOTAL: Rs.%.2f\n", sum);

return 0;
}
#include <stdio.h>
#include <string.h>
int main()
{
    int choice;
    int numbcar[9];
    int total=0;
    int MAX_SLOTS=10;
    int revenue=0;
    int plate,found=0;
   while (1){ printf("\n\nParking System Program\n");
    printf("Choose From Options below\n");
    printf("1.Park the car\n2.Remove Car\n3.Show the current picture\n4.exit the program");
    printf("\nEnter the choice from 1-4;\n");
    scanf("%d",&choice);
   if(choice==1){
       printf("\nEnter 4 digit number plate ");
       if (total >= MAX_SLOTS) {
    printf("Parking full!\n");
    continue;
}
       scanf("%d",&numbcar[total]);
       total++;
       printf("\nThe car is successfully parked\n");
       
   }
   else if(choice==2)
   {
     printf("\nEnter the number plate of car for removal");
     scanf("%d",&plate);
   
    if(total>0){
        total--;
        revenue+=20;
    printf("Your Car is removed  Please pay $20 \n");
    }
   else {
    printf("The area is empty..Please clarify?\n");
     printf("\nCar Removed!\n");
     }
     }
      else if(choice==3)
   {
    printf(" \nGeneral Slots: %d/%d occupied\n", total, MAX_SLOTS);
    printf("Total Revenue: $%d\n\n", revenue); 
   }
   else if(choice==4){
   printf("\nExiting the Program!");
   break;
   }
   
   else{
       printf("\nInvalid Choice....Try again");
   }
   
   }
   return 0;}
  
 
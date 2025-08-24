#include <stdio.h>
#include<stdlib.h>
int main(){
    char product[50];
    float price;
    int account;
    float quantity;
    float total;
    char cardhold[50];
    printf("\nImtiaaz Shopping");
    printf("\nWELCOME DEAR CUSTOMER!!");
    printf("\nPlease Enter the Product:");
    scanf("%s",product);
     printf("Please enter the price mention on the tag:\n");
    scanf("%f",&price);
     printf("Please Enter the Quantity:\n");
    scanf("%f",&quantity);
    total = price * quantity;
    printf(" Total Bill =Rs%.2f\n", total);
    printf("Dear Customer, your cart holds %f number of %s....Please proceed!",quantity,product);
          
  
    printf("\nPlease enter the the account number..NayaPay SadaPay EasyPaisa!!:");
    scanf("%d",&account); 
     printf("\nPlease enter the Card holder name:");
     scanf("%s",cardhold); 
    if (account==account){
        printf("\nTransaction Sucessfully");
        printf("Please Shop Again!");
    } else{
        printf("Invalid Number...Try again");
    }
return 0;
}
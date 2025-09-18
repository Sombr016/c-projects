#include <stdio.h>


void calc_bills(int dollar_amount, int *twenties, int *tens, int *fives, int *ones){

  if(dollar_amount >= 20){
    *twenties = dollar_amount/20;
    dollar_amount = dollar_amount%20;
  }
  if(dollar_amount >= 10){
    *tens = dollar_amount/10;
    dollar_amount = dollar_amount%10;
  }
  if(dollar_amount >= 5){
    *fives = dollar_amount/5;
    dollar_amount = dollar_amount%5;
  }
  *ones = dollar_amount;
}


int main(void){

  int money, twent=0, ten=0, five=0, one=0;

  printf("Enter a dollar amount to pay: ");
  scanf("%d", &money);

  calc_bills(money, &twent, &ten, &five, &one);
  
  printf("$20 bills: %d\n", twent);
  printf("$10 bills: %d\n", ten);
  printf(" $5 bills: %d\n", five);
  printf(" $1 bills: %d\n", one);
  return 0;
}
#include <stdio.h>
int main(){
  
  int income, dependents, tax_credit = 0;
  float tax;
  
  printf("Enter income: ");
  scanf("%d", &income);


  /*
  12% $0 to $9,275
  17% $9,275 to $37,650
  27% $37,650 to $91,150
  30% $91,150 to $190,150
  35% $190,150 and above
    */
  if(income >= 0 && income <= 9275){
    tax = income *0.12;
  }
  else if (income <= 37650){
    tax = income *0.17;
  }
  else if (income <= 91150){
    tax = income *0.27;
  }
  else if(income < 190150){
    tax = income *0.30;
  }
  else {
    tax = income *0.35;
  }

  printf("Tax due = $%0.2f",  tax);
  
  printf("\nEnter the numer of dependents (0 for none) : ");
  scanf("%d", &dependents);

  if(0 < dependents && dependents <= 5){
    tax_credit = dependents * 450;
  }
  else if (dependents > 5){
    tax_credit = 5 * 450;
  }

  printf("Tax credit = $%d", tax_credit);
  printf("\nAdjusted Tax = $%0.2f\n", tax - tax_credit);
  
  return 0;
}
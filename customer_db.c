#include <stdio.h>
#include <string.h>
#include <stdbool.h>

struct customer{
  char firstName [20];
  char middleName [20];
  char lastName [20];
  char phone[16 ];
  float balance;
};

void show_customer(struct customer cust){
  printf("\nFirst Name: %s \nMiddle Name: %s \nLast Name: %s\nPhone Number: %s\nBalance Due: %.2f \n", cust.firstName, cust.middleName, cust.lastName, cust.phone, cust.balance);
  printf(" \n----------------\n");
}

void show_database(struct customer cust_db[], int size){
  printf("\nCustomer List\n----------------");
  for(int i = 0; i < size; i++){
    
    show_customer(cust_db[i]);
  }
}

int main(void){

  struct customer data[20];
  int size = 0;

  
  while(size < 20){
    printf("Please enter the next customer record. \n:X Exits the program \n:S Shows the contents of the database\n\n");
    
    printf("First Name: ");
    scanf("%s", data[size].firstName);

    if(strcasecmp(data[size].firstName,":X") == 0){
      printf("GOODBYE\n");
      break;
    }
    if(strcasecmp(data[size].firstName,":S") == 0){
      show_database(data, size);
      
    }
    else{

      printf("Middle Name: ");
      scanf("%s", data[size].middleName);

      printf("Last Name: ");
      scanf("%s", data[size].lastName);

      printf("Phone number: ");
      scanf("%s", data[size].phone);

      printf("Balance: ");
      scanf("%f", &data[size].balance);

      size++;
    }
    printf("\n");
  }
  
  return 0;
}
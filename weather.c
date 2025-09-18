#include <stdio.h>
int main(){
  int temp=-2, high=-1, day;
  printf("You will be asked to enter the daily high temperature for 10 consecutive days.\n");
  
  for(int i = 0; i < 10; i++){
    printf("Enter a high temperature: ");
    scanf("%d", &temp);

    if(temp >= high){
      high = temp;
      day = i+1;
    }
  }

  printf("\nThe highest recorded temperature in the 10-day period was: %d degrees", high);
  printf("\nLast recorded on: Day %d\n",day);

  return 0;
}
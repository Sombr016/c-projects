#include <stdio.h>
int main(){
  float r,h;

  printf("Enter radius: ");
  scanf("%f", &r);
  
  printf("Enter height: ");
  scanf("%f", &h);

  printf("Volume: %0.2f \n", 3.14159 * r * r * h);
  
  return 0;
}
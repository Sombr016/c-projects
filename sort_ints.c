#include <stdio.h>


/*
void insertionSort(int A[]){
  for(int i = 0; A[i] !='\0'; i++){

    int key = A[i];
    int j = i-1;

    while(j>=0 && A[j]>key){
      A[j+1] = A[j];
      j--;
    }

    A[j+1] = key;
  }
}
*/

void insertionSort(int A[]){

  int i = 1;
  while (i < 10){
      int j = i;
      while (j > 0 && A[j-1] > A[j]){
          swap(A,j, j-1);
          j = j - 1;
      }
      i = i + 1;
    }
}

void swap(int numArray[], int in, int sec){
  int temp = numArray[in];
  numArray[in] = numArray[sec];
  numArray[sec] = temp;
}

int main(void){
  int arr[10];
  printf("Enter an integers: \n");
  for(int i=0; i<10; i++){
    
    scanf(" %d", &arr[i]);
  }

  insertionSort(arr);

  printf("Sorted Array: \n");
  for(int i=0; i<10; i++){
    printf("%d " , arr[i]);
  }
  
  return 0;
}


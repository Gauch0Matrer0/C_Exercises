#include <stdio.h>

int func(int arr[]);

int main(){
  int arr2[10];
  for (int i = 0; i < 10; i++) {
    arr2[i] = i;
    printf("%d ",arr2[i]);
  }

  printf("\nFuncion\n");
  func(arr2);

  for (int i = 0; i < 10; i++) {
    printf("%d ",arr2[i]);
  }
}

int func(int arr[]){
  for (int i = 0; i < 10; i++) {
    arr[i] = 0;
  }
}


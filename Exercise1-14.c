#include <stdio.h>

int main(void){
  FILE* pF = fopen("text.txt","r");
  char c;
  float max = 0;

  float counts[93];
  for (int i = 0; i < 93 ; i++){
    counts[i] = 0.0;
  }
  while ((c = fgetc(pF)) != EOF){
    counts[c - 32]++;
  }

  for (int i = 0; i < 93; i++) {
    if(counts[i] > max){
      max = counts[i];
    }
  }
  float rate = 10.0/max;
  
  for (int i = 0; i <= 93; i++) {
    if(counts[i] != 0){
      printf("%c: ",i+33);
      for (int j = 0; j <= (rate * counts[i]); j++) {
        printf("#");
      }
      printf("\n");
    }
  }
}

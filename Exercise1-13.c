#include <stdio.h>
#include <math.h>

int main(void){
  FILE* pF = fopen("text.txt", "r");
  char c;
  int count = 0;
  float len = 0, max = 0;
  float store_len[250];

  while((c = fgetc(pF)) != EOF){
    if(c != ' ' && c != '\t' && c != '\n'){
      len++;
    }
    else{
      if(len > max){
        max = len;
      }
      store_len[count] = len;
      count++;
      len = 0;
    }
  }
  store_len[count] = '\0';

  float rate = 10/max;

  /*for (int i = 0; store_len[i] != '\0'; i++) {
    for (int j = 0; j <= round(rate * store_len[i]); j++) {
      printf("▨");
    }
    printf("\n");
  }*/ 
  
  for (int i = 10; i >= 1; i--) {
    for (int j = 0; store_len[j] != '\0'; j++) {
      if( store_len[j] < i) {
        printf("  ");
      }
      else {
        printf("# ");
      }
    }
    printf("\n");
  }
}

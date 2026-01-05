#include <stdio.h>

int main(void){
  FILE* pF = fopen("text.txt", "r");
  char c;
  int len = 0, count = 0, max = 0;
  int store_len[250];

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
  int a = max / 10;
  for (int i = 0; i < count; i++) {
    printf("%d ", store_len[i] / a);
  }

  printf("%d\n",a);
}

#include <stdio.h>

int main(void){
  FILE* pF = fopen("text.txt","r");
  char c;

  while ((c = fgetc(pF)) != EOF) {
    printf("%d ",c == EOF);
  }
  printf("%d\n", c == EOF);
}

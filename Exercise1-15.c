#include <stdio.h>

float comp(float fahr);

int main(void){
  float fahr, celsius;
  int lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  fahr = lower;
  while(fahr <= upper){
    printf("%3.0f %6.1f\n",fahr,comp(fahr));
    fahr = fahr + step;
  }
}

float comp(float fahr){
  return ((5.0/9.0) * (fahr - 32.0));
}

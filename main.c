#include <stdio.h>

int main(void) {
  float w, h, bmi;
  scanf("%f %f", &w, &h);
  bmi = (w * 10000.0f) / (h * h);
  if (bmi < 18.5f) printf("UNDERWEIGHT\n");
  else if (bmi < 25f) printf("NORMAL\n");
  else if (bmi < 30f) printf("OVERWEIGHT\n");
  else printf("OBESE\n");
  
  return 0;
}
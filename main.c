#include <stdio.h>

int main(void) {
  float w, h, bmi;
  scanf("%f %f", &w, &h);
  bmi = (w * 10000.0) / (h * h);
  if (bmi < 18.5) {
    printf("UNDERWEIGHT\n");
  } else if (bmi < 25) {
     printf("NORMAL\n");
  } else if (bmi < 30) {
    printf("OVERWEIGHT\n");
  }  else {
     printf("OBESE\n");
  }
  return 0;
}
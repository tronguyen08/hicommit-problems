#include <stdio.h>

int main(void) {
  float w, h, bmi;
  scanf("%f %f", &w, &h);
  bmi = w/ ((h/100.0)*(h/100.0));
  if (bmi < 18.5) printf("UNDERWEIGHT\n");
  else if (bmi >= 18.5 && bmi < 24.99999996) printf("NORMAL\n");
  else if (bmi >= 24.99999996 && bmi < 30) printf("OVERWEIGHT\n");
  else printf("OBESE\n");
  
  return 0;
}
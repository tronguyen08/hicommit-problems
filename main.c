#include <stdio.h>
int main() {
  float gpa, min, abs;
  scanf("%f %f", &gpa, &min, &abs);
  if (abs > 3) {
    printf("FAIL_ATTENDANCE");
  } else if (min < 4.0) {
    printf("FAIL_SUBJECT");
  } else if (gpa >= 8.0 && min >= 7.0) {
    printf("EXCELLENT");
  } else if (gpa >= 6.5 && min >= 5.0) {
    printf("GOOD");
  }
  return 0;
}
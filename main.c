#include <stdio.h>
int main() {
  float gpa, min, abs;
  scanf("%f %f", &gpa, &min, &abs);
  if (abs > 3) {
    printf("FAIL_ATTENDANCE");
  } else if (min < 4.0) {
    printf("FAIL_SUBJECT");
  }
  return 0;
}
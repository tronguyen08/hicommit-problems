#include <stdio.h>
int main(void) {
   double d, tien = 0.0;
    if (scanf("%lf", &d) != 1);
  if(d <= 1.0) {
    tien = d * 15000.0;
  } else if (d <= 5) {
    tien = 1.0 * 15000.0 + (d - 1) * 13000.0;
  } else {
    tien = 1.0 * 15000.0 + 4 * 13000 + (d - 5) * 11000.0;
  }
  printf("%lld\n", (long long)tien);
  return 0;
}
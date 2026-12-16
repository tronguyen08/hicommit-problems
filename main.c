#include <stdio.h>
int main() {
  int n;
 if (scanf("%d", &n) != 1);
  int s = 0;
  while (n > 1) {
    s += n % 10;
    n /= 10;
  }
  printf("%d", &s, &n);
  return 0;
}
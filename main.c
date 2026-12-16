#include <stdio.h>
int main() {
  int n;
 if (scanf("%d", &n) != 1);
  int s = 0;
  int i = 1;
  while (i < n) {
    s += n % 10;
    i += 2;
  }
  printf("%d", &s, &n);
  return 0;
}
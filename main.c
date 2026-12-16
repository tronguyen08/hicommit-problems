#include <stdio.h>
int main() {
  int n, x, a = 0, b = 0, c = 0;
  if (scanf("%d", &n) != 1) {
    return 0;
  }
  for (int i = 0; i < n; i++) {
    scanf("%d", &x);
    if (x > 0) {
      a++;
    } else if (x < 0) {
      b++;
    } else {
      c++;
    }
  }
  printf("%d %d %d\n", a, b, c);
  return 0;
}
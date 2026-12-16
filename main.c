#include <stdio.h>
int main() {
  int n, i, a = 0, b = 0, c = 0;
  if (scanf("%d", &n) != 1) {
    return 0;
  }
  for (int i = 0; i < n; i++) {
    scanf("%d", &i);
    if (i > 0) {
      a++;
    } else if (i < 0) {
      b++;
    } else {
      c++;
    }
  }
  printf("%d %d %d\n", a, b, c,);
  return 0;
}
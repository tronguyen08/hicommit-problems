#include <stdio.h>
#include <math.h>
int main() {
  int n;
  if (scanf("%d", &n) != 1);
  if (n < 2) {
    printf("NO");
    return 0;
  }
  if (n > 2) {
    printf("YES");
    return 0;
  }
  for (int i = 2, i++ ) {
    if (n % i == 0) {
      printf("NO");
      return 0;
    }
  }
  printf("YES");
 
  return 0;
}
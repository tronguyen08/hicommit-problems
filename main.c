#include <stdio.h>
#include <math.h>
int main() {
  int n;
  if (scanf("%d", &n) != 1);
  if (n < 2) {
    printf("NO");
  }
  if (n > 2) {
    printf("YES");
  }
  for (long long int i = 2; i <= sqrt(n); i++ ) {
    if (n % i == 0) {
      printf("NO");
    }
  }
  printf("YES");
 
  return 0;
}
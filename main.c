#include <stdio.h>
int main() {
  long long n;
  if (scanf("%lld", &n) != 1) {
    return 0;
  }
  int count = 0;
  do {
    count++;
    n /= 10;
  }
  return 0;
}
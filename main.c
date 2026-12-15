#include <stdio.h>
int main() {
  int d, m, y;
  scanf("%d %d %d", &d, &m, &y);
  if ( y % 400 == 0 || y % 4 == 0 && y % 100 != 0 ) {
    if ( m == 1, 3, 4, 5, 7, 8, 10, 12 || m == 4, 6, 9, 11) {
      if (m == 2 || m <= 29) {
        printf("VALID");
      }
    }
  } else {
    printf("INVALID");
  }

  return 0;
}      
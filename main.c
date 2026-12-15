#include <stdio.h>
int main() {
  int d, m, y;
  scanf("%d %d %d", &d, &m, &y);
  if ( y % 400 == 0 || y % 4 == 0 && y % 100 != 0 ) {
    if (m == 1, 3, 5, 7, 8, 10, 12) {
      if else (1 <= d <= 31) {
        printf("VALID");
      }
    }
  }  
  return 0;
}      
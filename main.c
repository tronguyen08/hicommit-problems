#include <stdio.h>
int main() {
  int d, m, y;
  scanf("%d %d %d", &d, &m, &y);
  if ( y % 400 == 0 || y % 4 == 0 && y % 100 != 0 );
  return 0;
}
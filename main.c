#include <stdio.h>
int main() {
  float dtb;
  scanf("%f", &dtb);
  if (9.0 <= dtb <= 10) {
    printf("A");
  } if else (8.0 <= dtb <= 8.9) {
    printf("B+");
  } if else ( 7.0 <= dtb <= 7.9) {
    printf("B");
  }
  return 0;
}
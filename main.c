#include <stdio.h>
int main() {
  float dtb;
  scanf("%f", &dtb);
  if (9.0 <= dtb <= 10) {
    printf("A");
  } if else (8.0 <= dtb <= 8.9) {
    printf("B+");
  } if else (7.0 <= dtb <= 7.9) {
    printf("B");
  } if else (6.5 <= dtb <= 6.9) {
    printf("C+");
  } if else (5.5 <= dtb <= 6.4) {
    printf("C");
  } if else (5.0 <= dtb <= 5.4) {
    printf("D+");
  } if else (4.0 <= dtb <= 4.9) {
    printf("D");
  }  else (dtb <= 4.0) {
    printf("F");
  }
  return 0;
}
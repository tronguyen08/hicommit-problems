#include <stdio.h>
int main(void) {
  long long tiendien = 0;
  int k;
  scanf("%d", &k);
  if (k >= 50) {
    tiendien +=50*1678;
    k -= 50;
  } 
  else{
    tiendien +=1678*k;
    k = 0;
  }
  if (k >= 50) {
    tiendien +=50*1734;
    k -= 50;
  }
  else{
    tiendien +=k*1734;
    k = 0;
  }
  if (k >= 100) {
    tiendien += 100*2014;
    k -= 100;
  }
  else{
    tiendien +=k*2014;
    k = 0;
  }
  if (k > 100) {
    tiendien +=100*2536;
    k -= 100;
  } else { 
    tiendien +=k*2536;
    k = 0;     
  }
  if (k > 100) {
    tiendien +=100*2834;
    k -= 100;
  } else {
    tiendien +=k*2834;
    k = 0;
  }
  if (k > 0) {
    tiendien += k*2927;
    
  }
  printf("%lld\n", tiendien);
  return 0;
}

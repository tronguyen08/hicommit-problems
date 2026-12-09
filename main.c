#include <stdio.h>
int main(void) {
  long long tiendien = 0;
  int k;
  scanf("%d", &k);
  if (k >= 50){
    tiendien +=50LL*1678;
    k -= 50;
  } 
  else{
    tiendien +=1678LL*k;
    k = 0;
  }
  if (k >= 50){
    tiendien +=50*1734;
    k -= 50;
  }
  else{
    tiendien +=k*1734;
    k = 0;
  }
  if (k >= 20){
    tiendien += 20*2014;
    k -= 50;
  }
  else{
    tiendien +=k*2014;
    k = 0;
  }
  return 0;
}

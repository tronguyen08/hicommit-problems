#include <stdio.h>
int main() {
  int d, m, y;
  scanf("%d %d %d", &d, &m, &y);
  if ( y % 400 == 0 || y % 4 == 0 && y % 100 != 0 )
  {
     if (m == 1 || m == 3 || m == 5 || m== 7 || m== 8 || m== 10 || m== 12)
     {
       if (d <= 30)
       {
         printf("INVALID");
         return 0;
       }
     }
  }
  else
  {
printf ("VALID");
    return 0;
  }
}
else
{
  printf ("INVALID");
}

 
  return 0;
}      
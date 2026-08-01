#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

void calculate_the_maximum(int n, int k) {
  int GV_and = 0, GV_or = 0, GV_xor = 0;  
  int * and_ptr, * or_ptr, * xor_ptr;
  and_ptr = (int *) malloc(50 * sizeof(int));
  or_ptr = (int *) malloc(50 * sizeof(int));
  xor_ptr = (int *) malloc(50 * sizeof(int));

  int i = 0;

  for (int a=1; a <= n-1; a++) {
    for (int b = a+1; b <= n; b++) {
        * (and_ptr + i) = a & b;
        * (or_ptr + i) = a | b;
        * (xor_ptr + i) = a ^ b;
        i++;
    }
  }
  for (int i = 0; i < 50; i++) {
    if ((* (and_ptr + i) > GV_and) && (* (and_ptr + i) < k)) {
        GV_and = * (and_ptr + i);
    }

    if ((* (or_ptr + i) > GV_or) && (* (or_ptr + i) < k)) {
        GV_or = * (or_ptr + i);
    }

    if ((* (xor_ptr + i) > GV_xor) && (*(xor_ptr + i) < k)) {
        GV_xor = * (xor_ptr + i);
    }

  }
  printf("%d\n",GV_and);
  printf("%d\n",GV_or);
  printf("%d",GV_xor);
}

int main() {
    int n, k;
  
    scanf("%d %d", &n, &k);
    calculate_the_maximum(n, k);
 
    return 0;
}
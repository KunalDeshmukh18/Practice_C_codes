#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
//Complete the following function.

int find_nth_term(int n, int a, int b, int c) {
  //Write your code here.
  int t_n;
  int t4 = a + b + c;
  if (4 < n && n <= 20) {
    t_n = find_nth_term(n-1,a,b,c) + find_nth_term(n-2,a,b,c) + find_nth_term(n-3,a,b,c);
  }
  else if (n == 4) {
    t_n = a+b+c;
  }
  else if (n ==3) {
    t_n = c;
  }
  else if (n ==2) {
    t_n = b;
  }
  else if (n ==1) {
    t_n = a;
  }
  else {
    printf("Value of *'n*' is out of range.");
  }
  return t_n;
}

int main() {
    int n, a, b, c;
  
    scanf("%d %d %d %d", &n, &a, &b, &c);
    int ans = find_nth_term(n, a, b, c);
 
    printf("%d", ans); 
    return 0;
}
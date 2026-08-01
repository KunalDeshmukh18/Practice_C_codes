#include <stdio.h>
#include <stdlib.h>

int main() {
    int length,num;
    scanf("%d",&length);
    int og_array[length];
    int rev_array[length];

    for (int i=0; i<= length-1; i++) {
        scanf("%d",&num);
        og_array[i] = num;
    }

    for (int k = 0; k <= length-1; k++) {
        rev_array[k] = og_array[length-1-k];
    }

    for (int j = 0; j <= length-1; j++) {
        printf("%d ", rev_array[j]);
    }
    return 0;
}
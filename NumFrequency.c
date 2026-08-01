#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {

    int len,n,int_len = 0;
    int count0=0, count1=0, count2=0, count3=0, count4=0, 
    count5=0, count6=0, count7=0, count8=0, count9=0;

    int num[1000];
    char str[1000];

    scanf("%s",str);
    len = strlen(str);
    printf("Length of String = %d \n",len);

    for (int i = 0; i <= len-1; i++) {
        if (isdigit(str[i])) {
            num[int_len] = atoi(str+i);
            int_len += 1;
        }
    }
    printf("Int Length = %d \n",int_len);
    
    for (int l =0; l <= int_len-1; l++) {
        printf("%d",num[l]);
    }
    printf("\n");

    for (int j = 0; j <= int_len-1; j++) {
        if (num[j] == 0) {
            count0 = count0 + 1;
        }
        else if (num[j] == 1) {
            count1 = count1 + 1;
        }
        else if (num[j] == 2) {
            count2 = count2 + 1;
        }
        else if (num[j] == 3) {
            count3 = count3 + 1;
        }
        else if (num[j] == 4) {
            count4 = count4 + 1;
        }
        else if (num[j] == 5) {
            count5 = count5 + 1;
        }
        else if (num[j] == 6) {
            count6 = count6 + 1;
        }
        else if (num[j] == 7) {
            count7 = count7 + 1;
        }
        else if (num[j] == 8) {
            count8 = count8 + 1;
        }
        else if (num[j] == 9) {
            count9 = count9 + 1;
        }
    }

    int freq_array[1][10] = {
        {count0,count1,count2,count3,count4,count5,count6,count7,count8,count9}
    };

    for (int k = 0; k<=9; k++) {
        printf("%d ",freq_array[0][k]);
    }

    return 0;
}
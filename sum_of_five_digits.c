#include <stdio.h>

int sum_of_five_digits(int num) {
    int unit, tenth, hundreth, thousandth, ten_thousandth, sum;
    unit = num % 10;
    tenth = (num % 100) / 10;
    hundreth = (num % 1000) / 100;
    thousandth = (num % 10000) / 1000;
    ten_thousandth = (num % 100000) / 10000;

    sum = ten_thousandth + thousandth + hundreth + tenth + unit;
    printf("%d\n",sum);

    return 0;
}

int main() {
    int n;
    scanf("%d",&n);
    sum_of_five_digits(n);
    return 0;
}
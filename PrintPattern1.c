# include<stdio.h>

int min(int a, int b) {
    if (a > b) {
        return b;
    }
    else if (a < b) {
        return a;
    }
    else {
        return a;
    }
}

int main() {
    int num;
    scanf("%d",&num);
    for (int row = 0; row <= 2*num - 2; row++) {
        for (int col = 0; col <= 2*num - 2; col++) {
            int print_num;
            if (row < num && col < num) {
                print_num = num - min(row,col);
                printf("%d", print_num);
            }
            else if (row < num && col >= num){
                print_num = num - min(row,2*num-2 - col);
                printf("%d",print_num);
            }
            else if (row >= num && col < num) {
                print_num = num - min(2*num-2 - row, col);
                printf("%d",print_num);
            }
            else {
                print_num = num - min(2*num-2 - row, 2*num-2 - col);
                printf("%d", print_num);
            }
        }
        printf("\n");
    }
    return 0;
}
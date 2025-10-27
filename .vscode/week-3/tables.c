#include<stdio.h>

int main(){

    int table = 2, n = 1;

    while (n <= 12) {
        printf("%d x %d = %d\n", table, n, table*n);
        n = n + 1;
    }
    return 0;
}
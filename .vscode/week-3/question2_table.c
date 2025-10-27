#include <stdio.h>

int main(){
    int userInputTable = 2, n = 1;

    while (userInputTable <= 12){
        while (n <= 10) {
            printf("%d x %d = %d\n", userInputTable, n, userInputTable*n);
            n = n + 1;
        }
        n = 1;
        printf("\n");
        userInputTable = userInputTable + 1;
    }
    return 0;
}
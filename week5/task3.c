#include <stdio.h>

int main(void) {
    int num, count=0, max=0;

    while(count != 3){
        printf("Enter any number : ");
        scanf("%d", &num);

        if(num >  max){
            max = num;
        }
        count++;
    }

    printf("Maximum number is : %d", max);
}
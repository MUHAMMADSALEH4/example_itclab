#include <stdio.h>

int main(void) {
    int num,n,div=2;

    for(n=2; n <=100; n++){
        //printf("%d\n", n);
        num = n;
        div = 2;
        printf("%d : ", num);
        while (num != 1)
        {
            if(num % div == 0){
                num /= div; // num = num / div
                printf("%d ", div);
            }else{
                div++;
            }
        }
        puts("");
    }

}

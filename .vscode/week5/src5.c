#include <stdio.h>

int main(void) {

    int count, n=5, inc=1, as, spc=0;

    for(count=1; count<=9; count++){
        for(as=1; as<=n; as++){
              printf(spc <= as ? "`":"*");
        }
        if(n == 9){
            inc=-1; // inc = inc + (-2)
        }
        n+=inc;
        printf("\n");
    }
}
#include <stdio.h>

int main(void) {

    int count, as,spc=0;

    for(count=10; count>=1; count--){
        for(as=1; as<=count; as++){
              printf(spc <= as ? "`":"*");
        }
        spc++;
            printf("*");
        }
        printf("\n");
    }


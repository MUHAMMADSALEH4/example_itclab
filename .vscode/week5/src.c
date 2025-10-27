#include <stdio.h>

int main(void) {

    int count, as;

    for(count=10; count>=1; count--){
        for(as=1; as<=count; as++){
            printf("*");
        }
        printf("\n");
    }

}
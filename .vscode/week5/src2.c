#include <stdio.h>

int main(void) {

    int count, as;

    for(count=1; count<=10; count--){
        for(as=1; as<=count; as++){
            printf("*");
        }
        printf("\n");
    }

}
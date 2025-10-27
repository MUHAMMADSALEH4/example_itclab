#include <stdio.h>

int main(){
    int num=28, div=2;

    while(num !=1)
    {
        if(num % div == 0){
            num /= div;// num=num/div
            printf("%d", div); 
        }
         else{
            div ++;
         }




    }




}
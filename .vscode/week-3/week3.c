#include<stdio.h>

int main(){
    int grad=79;

    printf("Enter grade : ");
    scanf("%d", &grad);


    //6if (grad >=60){
    //    puts("passed");
    //}else{
    //    puts("Failed");
    //}
    puts(grad >=60 ? "passed": "failed");
    return 0 ;
}
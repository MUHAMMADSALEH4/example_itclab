//#include<stdio.h>

//int main(){

//    int table, n = 1;

//    printf("enter the number you want the table for :");
//    scanf("%d", &table);

//    while (n <= 12) {
//        printf("%d x %d = %d\n", table, n, table*n);
//        n = n + 1;
//    }
//    return 0;
//}


#include<stdio.h>

int main(){

    int table = 2, n;

    while (table <= 12)
    {
        n = 1;
        while (n <= 12) {
            printf("%d x %d = %d\n", table, n, table*n);
            n = n + 1;
        }     
        table = table + 1;
        puts("");
    }
    


    return 0;
}

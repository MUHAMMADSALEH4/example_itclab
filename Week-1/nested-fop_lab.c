#include <stdio.h>

int main() {
    int temperature;

    printf("Enter the temperature: ");
    scanf("%d", &temperature);

    if (temperature < 15) {
        printf("Cold");
    } else if (temperature >= 15 && temperature <= 25) {
        printf("Warm");
    } else {
        printf("Hot");
    }

    return 0;
}

    











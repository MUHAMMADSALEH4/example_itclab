#include <stdio.h>

int main() {
    int temperature;

    printf("Enter the temperature: ");
    scanf("%d", &temperature);

    if (temperature < 15) {
        printf("Cold\n");
    } else if (temperature >= 15 && temperature <= 25) {
        printf("Warm\n");
    } else {
        printf("Hot\n");
    }

    return 0;
}

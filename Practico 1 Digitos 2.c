#include <stdio.h>

int main() {
    int n, z = 0;
    printf("Ingrese un numero: ");
    scanf("%d", &n);

    int temp = n;
    while (temp != 0) {
        z = z * 10 + (temp % 10);
        temp /= 10;
    }

    printf("El numero invertido es: %d\n", z);
    return 0;
}

#include <stdio.h>

int main() {
    int n, invertido = 0, dig;
    printf("Ingrese un numero: ");
    scanf("%d", &n);

    int temp = n;
    while (temp != 0) {
        invertido = invertido * 10 + (temp % 10);
        temp /= 10;
    }

    if (n == invertido)
        printf("El numero %d es capicua\n", n);
    else
        printf("El numero %d NO es capicua\n", n);

    return 0;
}

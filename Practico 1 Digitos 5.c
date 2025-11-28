#include <stdio.h>

int main() {
    int n, dig, resultado = 0, multiplicador = 1;
    printf("Ingrese un numero: ");
    scanf("%d", &n);

    int temp = n;
    while (temp != 0) {
        dig = temp % 10;
        resultado += (9 - dig) * multiplicador;
        multiplicador *= 10;
        temp /= 10;
    }

    printf("El complemento a 9 de %d es %d\n", n, resultado);
    return 0;
}

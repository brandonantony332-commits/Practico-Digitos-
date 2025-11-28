#include <stdio.h>

int main() {
    long n;
    int dig, valido = 1;

    printf("Ingrese un numero en base 8: ");
    scanf("%ld", &n);

    long temp = n;
    while (temp != 0) {
        dig = temp % 10;
        if (dig < 0 || dig > 7) {
            valido = 0;
            break;
        }
        temp /= 10;
    }

    if (valido)
        printf("El numero %ld es valido en base 8\n", n);
    else
        printf("El numero %ld NO es valido en base 8 (digito %d incorrecto)\n", n, dig);

    return 0;
}

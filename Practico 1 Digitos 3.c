#include <stdio.h>

int main() {
    int n, dig, contador = 0;
    printf("Ingrese un numero: ");
    scanf("%d", &n);

    int temp = n;
    while (temp != 0) {
        dig = temp % 10;
        if (dig % 2 == 0)
            contador++;
        temp /= 10;
    }

    printf("El numero %d tiene %d digitos pares\n", n, contador);
    return 0;
}

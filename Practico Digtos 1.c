#include <stdio.h>

int main() {
    int n, suma = 0, dig;
    printf("Ingrese un numero: ");
    scanf("%d", &n);

    int temp = n;
    while (temp != 0) {
        dig = temp % 10;
        suma += dig;
        temp /= 10;
    }

    printf("La suma de los digitos de %d es %d\n", n, suma);
    return 0;
}

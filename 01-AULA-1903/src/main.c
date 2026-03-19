#include <stdio.h>
#include <stdlib.h>
#include <math.h>

//prototipos
int main() {
    int num;
    printf("Informe um valor > 1: ");
    scanf("%d", &num);
    if (ehPrimo(num)) {
        printf("O número %d é primo.\n", num);
    } else {
        printf("O número %d não é primo.\n", num);
    }
    return 0;

}

int ehPrimo(int n);

void listaGemeos(int a, int b) {
    for (int i = a; i <= b; i++) {
        if (ehPrimo(i) && ehPrimo(i + 2)) {
            printf("(--> %d, %d)\n", i, i + 2);
        }
    }
}

int ehPrimo(int n) {
    for (int i = 2; i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
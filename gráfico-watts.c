#include <stdio.h>
#include <string.h>

int main() {
    const int NUM_VALORES = 20;
    float potencias[NUM_VALORES];
    float maximo, minimo;

    // Leitura dos valores de potência
    for (int i = 0; i < NUM_VALORES; i++) {
        printf("Digite o valor de potencia as %d horas (em watts): ", i + 1);
        scanf("%f", &potencias[i]);
    }

    // Inicializa maximo e minimo com o primeiro valor
    maximo = potencias[0];
    minimo = potencias[0];

    // Procura o valor máximo e mínimo
    for (int i = 1; i < NUM_VALORES; i++) {
        if (potencias[i] > maximo) {
            maximo = potencias[i];
        }
        if (potencias[i] < minimo) {
            minimo = potencias[i];
        }
    }

    // Exibe os resultados
    printf("Valor maximo da potencia: %.2f W\n", maximo);
    printf("Valor minimo da potencia: %.2f W\n", minimo);

    return 0;
}
    


  



















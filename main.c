
#include <stdio.h>

// Funcao de busca sequencial
int buscaSequencial(int vetor[], int tamanho, int valor, int *contador) {
    *contador = 0;

    // Percorre os elementos um por um
    for (int i = 0; i < tamanho; i++) {
        (*contador)++;

        if (vetor[i] == valor) {
            return i;
        }
    }

    return -1;
}

// Funcao de busca binaria
int buscaBinaria(int vetor[], int tamanho, int valor, int *contador) {
    int inicio = 0;
    int fim = tamanho - 1;

    *contador = 0;

    while (inicio <= fim) {
        // Calcula a posicao do meio
        int meio = inicio + (fim - inicio) / 2;

        (*contador)++;

        // Verifica se encontrou o valor
        if (vetor[meio] == valor) {
            return meio;
        }

        // Descarta metade do intervalo
        if (vetor[meio] < valor) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }

    return -1;
}

// Funcao principal
int main() {
    int vetor[] = {10, 20, 30, 40, 50, 60, 70, 80};
    int tamanho = 8;
    int valor;
    int contadorSeq, contadorBin;
    int resultadoSeq, resultadoBin;

    printf("===== COMPLEXIDADE DE ALGORITMOS =====\n\n");

    printf("Vetor: 10 20 30 40 50 60 70 80\n");
    printf("Digite o numero que deseja buscar: ");

    if (scanf("%d", &valor) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    // Executa os dois algoritmos
    resultadoSeq = buscaSequencial(vetor, tamanho, valor, &contadorSeq);
    resultadoBin = buscaBinaria(vetor, tamanho, valor, &contadorBin);

    // Resultado da busca sequencial
    printf("\n--- BUSCA SEQUENCIAL ---\n");

    if (resultadoSeq != -1) {
        printf("Numero encontrado: %d\n", valor);
    } else {
        printf("Numero nao encontrado.\n");
    }

    printf("Elementos examinados: %d\n", contadorSeq);
    printf("Complexidade no pior caso: O(n)\n");

    // Resultado da busca binaria
    printf("\n--- BUSCA BINARIA ---\n");

    if (resultadoBin != -1) {
        printf("Numero encontrado: %d\n", valor);
    } else {
        printf("Numero nao encontrado.\n");
    }

    printf("Elementos examinados: %d\n", contadorBin);
    printf("Complexidade no pior caso: O(log n)\n");

    // Comparacao dos resultados
    printf("\n--- COMPARACAO ---\n");

    if (contadorBin < contadorSeq) {
        printf("A busca binaria examinou menos elementos.\n");
    } else if (contadorSeq < contadorBin) {
        printf("A busca sequencial examinou menos elementos.\n");
    } else {
        printf("As duas buscas examinaram a mesma quantidade.\n");
    }

    return 0;
}

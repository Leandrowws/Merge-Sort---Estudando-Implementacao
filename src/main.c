#include <stdio.h>
#include <stdlib.h>

void Merge(int vet[], int inicio, int meio, int fim) {
    int i, j, k;
    int n1 = meio - inicio + 1;  //tamanho vetor esquerda
    int n2 = fim - meio;         //tamanho vetor direita

    int *esq = (int*)malloc(sizeof(int) * n1);
    int *dir = (int*)malloc(sizeof(int) * n2);

    for(i = 0; i < n1; i++) 
        esq[i] = vet[inicio + i];
    for(j = 0; j < n2; j++) 
        dir[j] = vet[meio + 1 + j];
    
    i = 0, j = 0, k = inicio; //Intercalação

    while(i < n1 && j < n2) {
        if(esq[i] <= dir[j]) {
            vet[k++] = esq[i++];
        } else {
            vet[k++] = dir[j++];
        }
    }

    while(i < n1)     //Copia os elementos restantes
        vet[k++] = esq[i++];
    while(j < n2) 
        vet[k++] = dir[j++];
    
    free(esq);      //Libera memoria
    free(dir);
}

void MergeSort(int vet[], int inicio, int fim) {
    if(inicio < fim) {
        int meio = inicio + (fim - inicio) / 2;
        MergeSort(vet, inicio, meio);
        MergeSort(vet, meio + 1, fim);
        Merge(vet, inicio, meio, fim);
    }
}

int main() {
    
    int vetor[10] = {2, 3, 4, 1, 8, 7, 6, 10, 5, 9};
    
    printf("Antes de Ordenar:\n\t");
    for(int i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }

    MergeSort(vetor, 0, 9);

    printf("\nDepois de Ordenar:\n\t");
    for(int i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }
    
    return 0;
}

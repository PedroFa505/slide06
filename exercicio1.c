#include <stdio.h>

void preenche(int* xs, int n){
	for(int i = 0; i < n; i++){
		printf("Qual numero para a posição %d? ", i + 1);
		scanf("%d", &xs[i]);
	}
}

float media(int* xs, int n){
	float soma = 0;
	for(int j = 0; j < n; j++){
		soma += xs[j];
	}
	return (float)soma / n;
}


int main (void){
	int vec[100];
	int qtd;
	
	printf("Quantos números? ");
	scanf("%d", &qtd);
	preenche(vec, qtd);
	
	printf("Média dos números: %.2f\n", media(vec, qtd));
	
}

#include <stdio.h>

int main(void){
	int vet[5];
	
	for(int i = 0; i < 5; i++){
		printf("Escolha um número: ");
		scanf("%d", &vet[i]);
	}
	for(int j = 0; j < 5; j++){
		printf("%d ", vet[j]);
	}
		printf("\n");
	int I;
	printf("Escolha a posição do número a ser removido: ");
	scanf("%d", &I);
	
    	for (int i = I - 1; i < 4; i++) {
        	vet[i] = vet[i + 1];
    	}
    	vet[4] = 0;
	for(int m = 0; m < 5; m++){
		printf("%d ", vet[m]);
	}	
		printf("\n");
}

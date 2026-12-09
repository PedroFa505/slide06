#include <stdio.h>

void medias (int vs[], int n){
	for(int i = 0; i < n/2; i++){
		vs[i] = (vs[2*i] + vs[2*i + 1])/2;
	}
}

int main (void){
	int n;
	printf("Quantas notas: ");
	scanf("%d", &n);
	if(n % 2 != 0){
		printf("Inválido\n");
		return 0;
	}
	int vs[n];
	printf("Notas: ");
	for(int i = 0; i < n; i++){
		scanf("%d", &vs[i]);
	}
	
	medias (vs, n);
	
	for(int i = 0; i < n/2; i++){
		printf("%d ", vs[i]);
	}
}
